// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strstr、strchr、strlen、thunk_FUN_00023ad8，使用字符串 "//"，并访问全局量 LAB_0004e93e，根据条件分支处理。
// 名称：FUN_0004e888
// 地址：0x4e888
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0004e888(undefined4 param_1,byte *param_2,int param_3,int param_4,byte param_5)

{
  char *pcVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  undefined2 local_2c;
  char local_2a;

  param_5 = param_5 ^ 1;
  pbVar2 = param_2;
  if (param_4 == 0) {
    pcVar1 = strstr((char *)param_2,"//");
    pbVar3 = (byte *)(pcVar1 + 2);
    if (pcVar1 == (char *)0x0) {
      pbVar3 = param_2;
    }
    pbVar2 = (byte *)strchr((char *)pbVar3,0x3f);
    pbVar3 = (byte *)strchr((char *)pbVar3,0x2f);
    if (pbVar3 == (byte *)0x0) {
      sVar5 = strlen((char *)param_2);
      pbVar3 = param_2 + sVar5;
    }
    if (pbVar2 == (byte *)0x0) {
      sVar5 = strlen((char *)param_2);
      pbVar2 = param_2 + sVar5;
      if (pbVar3 <= param_2 + sVar5) {
        pbVar2 = pbVar3;
      }
    }
    else if (pbVar3 <= pbVar2) {
      pbVar2 = pbVar3;
    }
  }
  if (param_3 != 0) {
    pbVar3 = param_2 + param_3;
    do {
      if (param_2 < pbVar2) {
LAB_0004e93e:
        iVar4 = thunk_FUN_00023ad8(param_1,param_2,1);
      }
      else {
        uVar6 = (uint)*param_2;
        if (uVar6 != 0x20) {
          if (uVar6 == 0x3f) {
            param_5 = 0;
          }
          else if ((0x1f < uVar6) && (0x5e < uVar6 - 0x21)) {
            local_2a = "0123456789abcdef"[uVar6 & 0xf];
            local_2c = CONCAT11("0123456789abcdef"[*param_2 >> 4],0x25);
            iVar4 = thunk_FUN_00023ad8(param_1,&local_2c,3);
            goto joined_r0x0004e978;
          }
          goto LAB_0004e93e;
        }
        if (param_5 == 0) {
          iVar4 = thunk_FUN_00023ad8(param_1,&DAT_000614c0,1);
        }
        else {
          iVar4 = thunk_FUN_00023ad8(param_1,&DAT_000614bc,3);
        }
      }
joined_r0x0004e978:
      if (iVar4 != 0) {
        return 7;
      }
      param_2 = param_2 + 1;
    } while (pbVar3 != param_2);
  }
  return 0;
}
