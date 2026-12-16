// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00057b50、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000596a8
// 地址：0x596a8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000596a8(int param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r3;
  int iVar4;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_68;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_44;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_20;
  int local_14;

  local_14 = __stack_chk_guard;
  if (param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else if (param_2 == (int *)0x0) {
    uVar2 = 0x2ee3;
  }
  else if (*(short *)(param_1 + 0x24) == 0x2a) {
    FUN_00057b50(*(undefined4 *)(param_1 + 0x60),&local_80,&local_5c,&local_38);
    param_2[4] = (int)local_80;
    if ((local_68 <= -100.0) || (local_7c <= -100.0)) {
      iVar4 = -100;
      iVar3 = -100;
      param_2[5] = -100;
    }
    else {
      iVar3 = (int)(local_7c * 0.3 + local_68 * 0.7);
      param_2[5] = iVar3;
      iVar4 = extraout_r3;
    }
    bVar1 = local_78 < 100.0;
    if (bVar1) {
      local_78 = (float)(int)local_78;
    }
    else {
      iVar4 = -100;
    }
    param_2[6] = (int)local_74;
    if (bVar1) {
      param_2[7] = (int)local_78;
    }
    else {
      param_2[7] = iVar4;
    }
    param_2[8] = (int)local_5c;
    if ((local_44 <= -100.0) || (local_58 <= -100.0)) {
      iVar4 = -100;
      param_2[9] = -100;
    }
    else {
      param_2[9] = (int)(local_58 * 0.3 + local_44 * 0.7);
    }
    bVar1 = local_54 < 100.0;
    if (bVar1) {
      local_54 = (float)(int)local_54;
    }
    else {
      iVar4 = -100;
    }
    if (bVar1) {
      param_2[0xb] = (int)local_54;
    }
    else {
      param_2[0xb] = iVar4;
    }
    param_2[10] = (int)local_50;
    if ((iVar3 < -99) || (param_2[9] < -99)) {
      iVar3 = -100;
    }
    else {
      iVar3 = param_2[9] + iVar3;
    }
    param_2[1] = iVar3;
    *param_2 = iVar3;
    param_2[2] = iVar3;
    param_2[3] = iVar3;
    param_2[0xc] = (int)local_38;
    if ((local_20 <= -100.0) || (local_34 <= -100.0)) {
      param_2[0xd] = -100;
    }
    else {
      param_2[0xd] = (int)(local_34 * 0.3 + local_20 * 0.7);
    }
    bVar1 = 100.0 <= local_30;
    if (bVar1) {
      param_2[0xf] = -100;
    }
    else {
      local_30 = (float)(int)local_30;
    }
    uVar2 = 0;
    param_2[0xe] = (int)local_2c;
    if (!bVar1) {
      param_2[0xf] = (int)local_30;
    }
  }
  else {
    uVar2 = 0x2ee2;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
