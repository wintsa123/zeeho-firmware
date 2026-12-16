// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d986、FUN_00025f1c、FUN_000974c8、FUN_000262d0、FUN_000976be，使用字符串 "no previous regexp"，并访问全局量 LAB_00026ce4，根据条件分支处理。
// 名称：FUN_00026cc4
// 地址：0x26cc4
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00026cc4(byte *param_1,undefined4 *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *local_1c;

  uVar4 = (uint)*param_1;
  uVar3 = uVar4 - 0x30;
  local_1c = param_1;
  if (uVar3 < 10) {
    uVar1 = FUN_0009d986(param_1,&local_1c,10);
    *param_2 = uVar1;
  }
  else if (uVar4 == 0x24) {
    *param_2 = 0xffffffff;
    local_1c = param_1 + 1;
  }
  else {
    if (uVar4 != 0x2f) {
      if (uVar4 != 0x5c) goto LAB_00026ce4;
      local_1c = param_1 + 1;
      uVar4 = (uint)param_1[1];
    }
    pbVar5 = local_1c + 1;
    local_1c = pbVar5;
    iVar2 = FUN_00025f1c(uVar4,pbVar5,uVar3,uVar4,param_1);
    if (iVar2 == 0) {
      *param_3 = _DAT_000d92a0;
      if (_DAT_000d92a0 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000974c8("no previous regexp");
      }
    }
    else {
      uVar1 = FUN_000262d0(pbVar5,iVar2);
      _DAT_000d92a0 = FUN_000976be(0x20);
      *param_3 = _DAT_000d92a0;
      FUN_0001aed8(*param_3,uVar1,DAT_000d922c);
      FUN_0008603c(uVar1);
    }
    local_1c = local_1c + iVar2 + 1;
  }
LAB_00026ce4:
  return (int)local_1c - (int)param_1;
}
