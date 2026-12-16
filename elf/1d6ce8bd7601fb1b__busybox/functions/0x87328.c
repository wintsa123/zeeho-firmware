// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d972、FUN_0008b8ec、FUN_00087ed8、FUN_00099060，使用字符串 "tcp"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00087328
// 地址：0x87328
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4
FUN_00087328(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,uint param_5,
            undefined4 *param_6)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *local_2c;
  undefined2 local_28;
  char local_26;

  *param_6 = 0;
  local_2c = "";
  FUN_0009d972(param_1,&local_2c,10);
  if (*local_2c == '\0') {
    uVar3 = 2;
  }
  else {
    uVar4 = -param_4 & 3;
    if (param_5 < uVar4 + 8) {
      uVar3 = 0x22;
    }
    else {
      if (param_2 == 0) {
        uVar3 = 0;
      }
      else {
        iVar2 = FUN_0008b8ec(param_2,"tcp");
        if (iVar2 == 0) {
          uVar3 = 6;
        }
        else {
          iVar2 = FUN_0008b8ec(param_2,"udp");
          if (iVar2 != 0) {
            return 0x16;
          }
          uVar3 = 0x11;
        }
      }
      iVar2 = FUN_00087ed8(&local_28,param_1,uVar3,0,0);
      if (iVar2 < 0) {
        if (iVar2 + 0xbU < 2) {
          uVar3 = 0xc;
        }
        else {
          uVar3 = 2;
        }
      }
      else {
        *param_3 = param_1;
        param_3[1] = param_4 + uVar4;
        *(undefined4 *)(param_4 + uVar4) = param_1;
        *(undefined4 *)(param_4 + uVar4 + 4) = 0;
        uVar3 = FUN_00099060(local_28);
        pcVar1 = "/proc/net/tcp";
        param_3[2] = uVar3;
        uVar3 = 0;
        if (local_26 != '\x06') {
          pcVar1 = "/proc/net/udp";
        }
        param_3[3] = pcVar1 + 10;
        *param_6 = param_3;
      }
    }
  }
  return uVar3;
}
