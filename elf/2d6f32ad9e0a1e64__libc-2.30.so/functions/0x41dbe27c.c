// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_41dc1cf4、_obstack_newchunk、__assert_fail、FUN_41dc2a48、obstack_object_size，使用字符串 "size != 0"，并访问全局量 DAT_41e6004c，根据条件分支处理。
// 名称：FUN_41dbe27c
// 地址：0x41dbe27c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dbe27c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_c8 [16];
  int local_b8;
  int local_b4;
  int local_b0;
  undefined4 local_80;
  undefined *local_30;
  int local_28;

  local_80 = 0;
  FUN_41dc1cf4(auStack_c8,0x8000,0xffffffff,0,0);
  iVar1 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc);
  local_30 = &DAT_41e6004c;
  iVar2 = *(int *)(param_1 + 0x10) - iVar1;
  if (iVar2 == 0) {
    if (iVar3 < 0x40) {
      _obstack_newchunk(param_1,0x40);
      iVar3 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc);
      if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("size != 0","obprintf.c",0x98,"__obstack_vprintf_internal");
      }
      iVar1 = *(int *)(param_1 + 8);
    }
    iVar2 = iVar3;
  }
  FUN_41dc2a48(auStack_c8,iVar1,iVar2);
  if (local_b0 - local_b8 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("size == (new_f.ofile.file.file._IO_write_end - new_f.ofile.file.file._IO_write_base)"
                  ,"obprintf.c",0x9f,"__obstack_vprintf_internal");
  }
  if (local_b4 != local_b8 + (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8))) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("new_f.ofile.file.file._IO_write_ptr == (new_f.ofile.file.file._IO_write_base + obstack_object_size (obstack))"
                  ,"obprintf.c",0xa1,"__obstack_vprintf_internal");
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + iVar3;
  local_28 = param_1;
  FUN_41db1478(auStack_c8,param_2,param_3,param_4);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (local_b4 - local_b0);
  return;
}
