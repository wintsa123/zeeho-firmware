// 功能：实现 _IO_file_sync：执行同步、等待或加解锁操作；调用 _IO_do_write、_IO_wdo_write、FUN_41dbf290、coprocessor_movefromRt，操作全局量 LAB_41dbf84c、LAB_41dbf8b4，根据条件分支处理，读写参数对象字段。
// 名称：_IO_file_sync
// 地址：0x41dbf820
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _IO_file_sync(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  longlong lVar6;

  uVar2 = *(uint *)(param_1 + 0x10);
  if (uVar2 < *(uint *)(param_1 + 0x14)) {
    if (*(int *)(param_1 + 0x6c) < 1) {
      iVar3 = _IO_do_write(param_1,uVar2,*(uint *)(param_1 + 0x14) - uVar2);
    }
    else {
      iVar3 = *(int *)(*(int *)(param_1 + 0x5c) + 0xc);
      iVar3 = _IO_wdo_write(param_1,iVar3,*(int *)(*(int *)(param_1 + 0x5c) + 0x10) - iVar3 >> 2);
    }
    if (iVar3 == 0) goto LAB_41dbf84c;
LAB_41dbf8b4:
    uVar1 = 0xffffffff;
  }
  else {
LAB_41dbf84c:
    iVar3 = *(int *)(param_1 + 4) - *(int *)(param_1 + 8);
    if (iVar3 != 0) {
      iVar5 = *(int *)(param_1 + 0x98);
      if (0x5e7 < iVar5 + 0xbe1a03f8U) {
        FUN_41dbf290();
      }
      pcVar4 = *(code **)(iVar5 + 0x40);
      lVar6 = (*pcVar4)(param_1,pcVar4,iVar3,iVar3 >> 0x1f,1);
      if (lVar6 == -1) {
        iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        if (*(int *)((undefined *)0x8 + iVar3) != 0x1d) goto LAB_41dbf8b4;
      }
      else {
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
      }
    }
    uVar1 = 0;
    *(undefined8 *)(param_1 + 0x50) = 0xff;
  }
  return uVar1;
}
