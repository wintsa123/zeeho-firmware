// 功能：实现 fork：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41dc36d8、_IO_list_lock、FUN_41dc6e18、FUN_41d88d10，操作全局量 DAT_41e64680、DAT_41e6467c，根据条件分支处理，包含循环遍历。
// 名称：fork
// 地址：0x41de4cb4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t fork(void)

{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar6 = *(int *)(iVar5 + -0x4c0);
  bVar7 = iVar6 != 0;
  FUN_41dc36d8(0,bVar7);
  if (iVar6 != 0) {
    _IO_list_lock();
    FUN_41dc6e18();
  }
  uVar1 = FUN_41d88d10(0x1200011,0,0,0);
  if (uVar1 < 0xfffff001) {
    uVar4 = uVar1;
    if (uVar1 == 0) {
      if (DAT_41e64680 != (int *)0x0) {
        *DAT_41e64680 = *DAT_41e64680 + 4;
      }
      *(int *)(iVar5 + -0x450) = iVar5 + -0x450;
      if (DAT_41e6467c != 0) {
        (*(code *)(DAT_41e64678 ^ __pointer_chk_guard))((int *)(iVar5 + -0x4c0));
      }
      if (iVar6 != 0) {
        FUN_41dc6f0c();
        for (iVar5 = _IO_iter_begin(); iVar6 = _IO_iter_end(), iVar5 != iVar6;
            iVar5 = _IO_iter_next(iVar5)) {
          puVar2 = (uint *)_IO_iter_file();
          if ((*puVar2 & 0x8000) == 0) {
            iVar6 = _IO_iter_file(iVar5);
            puVar3 = *(undefined4 **)(iVar6 + 0x48);
            *puVar3 = 0;
            puVar3[1] = 0;
            puVar3[2] = 0;
          }
        }
        _IO_list_resetlock(iVar5);
      }
      _DAT_41e654d4 = 1;
      _DAT_41e654c8 = 0;
      _DAT_41e654cc = 0;
      _DAT_41e654d0 = 0;
      _DAT_41e654d8 = 0;
      _DAT_41e654dc = 0;
      FUN_41dc36d8(1,bVar7);
      return 0;
    }
  }
  else {
    uVar4 = 0xffffffff;
    *(uint *)((undefined *)0x8 + iVar5) = -uVar1;
  }
  if (iVar6 != 0) {
    FUN_41dc6e88();
    _IO_list_unlock();
  }
  FUN_41dc36d8(2,bVar7);
  return uVar4;
}
