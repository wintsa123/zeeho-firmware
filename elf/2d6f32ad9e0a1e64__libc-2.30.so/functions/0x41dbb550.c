// 功能：实现 __wuflow：处理相关业务逻辑；调用 FUN_41dbcfcc、_IO_switch_to_wget_mode、_IO_free_wbackup_area、FUN_41dbb04c、FUN_41dbf290，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__wuflow
// 地址：0x41dbb550
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __wuflow(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint uVar7;

  if ((int)param_1[0x1b] < 0) {
    return 0xffffffff;
  }
  if (param_1[0x1b] == 0) {
    iVar1 = FUN_41dbcfcc(param_1,1);
    if (iVar1 != 1) {
      return 0xffffffff;
    }
    if (param_1[0x1b] == 0) {
      FUN_41dbcfcc(param_1,1);
    }
  }
  if (((int)(*param_1 << 0x14) < 0) && (iVar1 = _IO_switch_to_wget_mode(param_1), iVar1 == -1)) {
    return 0xffffffff;
  }
  puVar5 = (uint *)param_1[0x17];
  puVar4 = (undefined4 *)*puVar5;
  puVar3 = (undefined4 *)puVar5[1];
  if (puVar4 < puVar3) {
    uVar2 = *puVar4;
    *puVar5 = (uint)(puVar4 + 1);
    return uVar2;
  }
  if ((int)(*param_1 << 0x17) < 0) {
    puVar4 = (undefined4 *)puVar5[8];
    puVar6 = (undefined4 *)puVar5[10];
    uVar7 = puVar5[2];
    *param_1 = *param_1 & 0xfffffeff;
    puVar5[1] = (uint)puVar6;
    puVar5[10] = (uint)puVar3;
    puVar5[8] = uVar7;
    puVar5[2] = (uint)puVar4;
    if (puVar4 < puVar6) {
      uVar2 = *puVar4;
      *puVar5 = (uint)(puVar4 + 1);
      return uVar2;
    }
    *puVar5 = (uint)puVar4;
  }
  if (param_1[0xc] == 0) {
    if (puVar5[8] != 0) {
      _IO_free_wbackup_area(param_1);
    }
  }
  else {
    iVar1 = FUN_41dbb04c(param_1 + 0xc,param_1 + 0x17,puVar5[1]);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
  }
  uVar7 = param_1[0x26];
  if (0x5e7 < uVar7 + 0xbe1a03f8) {
    FUN_41dbf290();
  }
                    /* WARNING: Could not recover jumptable at 0x41dbb5c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(uVar7 + 0x14))(param_1);
  return uVar2;
}
