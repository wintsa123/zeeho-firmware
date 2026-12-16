// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00096e28、FUN_000986b4、FUN_0008b990、FUN_0008b7cc、FUN_0009c090，使用字符串 "RTMIN"，并访问全局量 DAT_000a5de1，根据条件分支处理。
// 名称：FUN_0001b60c
// 地址：0x1b60c
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0001b60c(byte *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;

  uVar1 = FUN_00096e28(param_1,0,10);
  piVar2 = (int *)FUN_000986b4();
  if ((*piVar2 != 0) || (0x40 < uVar1)) {
    iVar3 = FUN_0008b990(param_1,&DAT_000a5de1,3);
    if (iVar3 == 0) {
      param_1 = param_1 + 3;
    }
    puVar5 = &DAT_000a6939;
    uVar1 = 0;
    while (iVar3 = FUN_0008b7cc(param_1,puVar5), iVar3 != 0) {
      uVar1 = uVar1 + 1;
      puVar5 = puVar5 + 7;
      if (uVar1 == 0x20) {
        if (((*param_1 | 0x20) == 0x69) && ((param_1[1] | 0x20) == 0x6f)) {
          if (param_1[2] == 0) {
            return 0x1d;
          }
          if (((param_1[2] | 0x20) == 0x74) && (param_1[3] == 0)) {
            return 6;
          }
        }
        iVar3 = FUN_0008b990(param_1,"RTMIN",5);
        if (iVar3 == 0) {
          if (param_1[5] == 0) {
            uVar1 = FUN_0009c090();
            return uVar1;
          }
          if ((param_1[5] == 0x2b) && (uVar1 = FUN_00096e28(param_1 + 6,0,10), *piVar2 == 0)) {
            iVar3 = FUN_0009c08c();
            iVar4 = FUN_0009c090();
            if (uVar1 <= (uint)(iVar3 - iVar4)) {
              iVar3 = FUN_0009c090();
              return iVar3 + uVar1;
            }
          }
        }
        else {
          iVar3 = FUN_0008b990(param_1,"RTMAX",5);
          if (iVar3 == 0) {
            if (param_1[5] == 0) {
              uVar1 = FUN_0009c08c();
              return uVar1;
            }
            if ((param_1[5] == 0x2d) && (uVar1 = FUN_00096e28(param_1 + 6,0,10), *piVar2 == 0)) {
              iVar3 = FUN_0009c08c();
              iVar4 = FUN_0009c090();
              if (uVar1 <= (uint)(iVar3 - iVar4)) {
                iVar3 = FUN_0009c08c();
                return iVar3 - uVar1;
              }
            }
          }
        }
        return 0xffffffff;
      }
    }
  }
  return uVar1;
}
