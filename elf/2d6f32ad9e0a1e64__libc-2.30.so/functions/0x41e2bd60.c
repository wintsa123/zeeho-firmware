// 功能：实现 dl_iterate_phdr：处理相关业务逻辑；调用 FUN_41e2c09c、VectorShiftRight、VectorSub，操作全局量 LAB_41e2be58，根据条件分支处理，包含循环遍历。
// 名称：dl_iterate_phdr
// 地址：0x41e2bd60
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int dl_iterate_phdr(code *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint unaff_lr;
  undefined8 uVar7;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined2 local_4c;
  undefined8 local_48;
  undefined8 local_40;
  int local_38;
  undefined4 local_34;

  (*_DAT_41e657fc)(0x41e654e0);
  iVar5 = _DAT_41e654c4 + -1;
  iVar4 = __libc_enable_secure;
  if (iVar5 < 1) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    puVar1 = &_rtld_global + _DAT_41e654c4 * 0x13;
    do {
      for (iVar3 = puVar1[-0x13]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xc)) {
        iVar4 = iVar4 + puVar1[-0x12];
        if ((*(uint *)(iVar3 + 0x1b0) <= unaff_lr) && (unaff_lr < *(uint *)(iVar3 + 0x1b4))) {
          if ((int)((uint)*(byte *)(iVar3 + 0x199) << 0x19) < 0) {
            iVar6 = iVar5;
          }
          else {
            iVar2 = FUN_41e2c09c(iVar3);
            if (iVar2 != 0) {
              iVar6 = iVar5;
            }
          }
        }
      }
      iVar5 = iVar5 + -1;
      puVar1 = puVar1 + -0x13;
    } while (iVar5 != 0);
  }
  iVar5 = (&_rtld_global)[iVar6 * 0x13];
  if (iVar5 != 0) {
    uVar7 = VectorShiftRight(CONCAT44(iVar4,iVar4),0x20);
    do {
      puVar1 = *(undefined4 **)(iVar5 + 0x14);
      local_48 = _DAT_41e654fc;
      local_58 = *puVar1;
      local_54 = puVar1[1];
      local_50 = puVar1[0x55];
      local_40 = VectorSub(_DAT_41e654fc,uVar7,8);
      local_4c = *(undefined2 *)(puVar1 + 0x57);
      local_38 = puVar1[0x92];
      local_34 = 0;
      if (local_38 != 0) {
        local_34 = (*_DAT_41e651b8)();
      }
      iVar4 = (*param_1)(&local_58,0x28,param_2);
      if (iVar4 != 0) goto LAB_41e2be58;
      iVar5 = *(int *)(iVar5 + 0xc);
    } while (iVar5 != 0);
  }
  iVar4 = 0;
LAB_41e2be58:
  (*_DAT_41e65800)(0x41e654e0);
  return iVar4;
}
