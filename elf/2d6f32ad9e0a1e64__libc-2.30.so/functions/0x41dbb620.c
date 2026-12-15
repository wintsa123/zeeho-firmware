// 功能：实现 __wunderflow：处理相关业务逻辑；调用 FUN_41dbcfcc、_IO_switch_to_wget_mode、_IO_free_wbackup_area、FUN_41dbb04c、FUN_41dbf290，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__wunderflow
// 地址：0x41dbb620
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int * __wunderflow(uint *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;

  if ((int)param_1[0x1b] < 0) {
    return (int *)0xffffffff;
  }
  if (param_1[0x1b] == 0) {
    iVar3 = FUN_41dbcfcc(param_1,1);
    if (iVar3 != 1) {
      return (int *)0xffffffff;
    }
    if (param_1[0x1b] == 0) {
      FUN_41dbcfcc(param_1,1);
    }
  }
  if (((int)(*param_1 << 0x14) < 0) && (iVar3 = _IO_switch_to_wget_mode(param_1), iVar3 == -1)) {
    return (int *)0xffffffff;
  }
  puVar5 = (undefined4 *)param_1[0x17];
  puVar4 = (undefined4 *)puVar5[1];
  if ((undefined4 *)*puVar5 < puVar4) {
    return *(int **)*puVar5;
  }
  piVar1 = (int *)(*param_1 << 0x17);
  if ((int)piVar1 < 0) {
    piVar2 = (int *)puVar5[8];
    piVar6 = (int *)puVar5[10];
    uVar8 = puVar5[2];
    *param_1 = *param_1 & 0xfffffeff;
    puVar5[2] = piVar2;
    *puVar5 = piVar2;
    puVar5[1] = piVar6;
    piVar1 = piVar2;
    if (piVar2 < piVar6) {
      piVar1 = (int *)*piVar2;
    }
    puVar5[10] = puVar4;
    puVar5[8] = uVar8;
    if (piVar2 < piVar6) {
      return piVar1;
    }
  }
  if (param_1[0xc] == 0) {
    if (param_1[9] != 0) {
      piVar1 = (int *)_IO_free_wbackup_area(param_1);
    }
  }
  else {
    iVar3 = FUN_41dbb04c(param_1 + 0xc,param_1 + 0x17,puVar5[1]);
    piVar1 = (int *)0x0;
    if (iVar3 != 0) {
      return (int *)0xffffffff;
    }
  }
  uVar7 = param_1[0x26];
  if (0x5e7 < uVar7 + 0xbe1a03f8) {
    FUN_41dbf290(piVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x41dbb690. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  piVar1 = (int *)(**(code **)(uVar7 + 0x10))(param_1);
  return piVar1;
}
