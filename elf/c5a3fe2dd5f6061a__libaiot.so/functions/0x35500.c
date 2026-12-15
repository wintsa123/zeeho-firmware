// 功能：实现 _core_mqtt_topic_compare：检查条件或比较数据并返回判断结果；调用 memcmp，操作全局量 DAT_000410b6，根据条件分支处理，包含循环遍历。
// 名称：_core_mqtt_topic_compare
// 地址：0x35500
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 _core_mqtt_topic_compare(int param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  uVar3 = 0;
  iVar4 = 0;
  do {
    if (iVar4 == param_2) {
      if (uVar3 < param_4) {
        uVar2 = 0xfffffcef;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    if (param_4 <= uVar3) {
      if (param_2 - iVar4 != 2) {
        return 0xfffffcef;
      }
      iVar4 = memcmp((void *)(param_1 + iVar4),&DAT_000410b6,2);
      if (iVar4 == 0) {
        return 0;
      }
      return 0xfffffcef;
    }
    cVar1 = *(char *)(param_1 + iVar4);
    if (cVar1 == '#') {
      return 0;
    }
    if (cVar1 == '+') {
      do {
        if (*(char *)(param_3 + uVar3) == '/') {
          if (iVar4 + 1 == param_2) {
            return 0xfffffcef;
          }
          break;
        }
        uVar3 = uVar3 + 1;
      } while (param_4 != uVar3);
    }
    else {
      if (cVar1 != *(char *)(param_3 + uVar3)) {
        return 0xfffffcef;
      }
      uVar3 = uVar3 + 1;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
