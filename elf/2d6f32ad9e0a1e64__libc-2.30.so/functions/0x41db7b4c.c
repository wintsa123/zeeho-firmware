// 功能：实现 _IO_file_doallocate：处理相关业务逻辑；调用 FUN_41dbf290、coprocessor_movefromRt、isatty、malloc、_IO_setb，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_IO_file_doallocate
// 地址：0x41db7b4c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _IO_file_doallocate(uint *param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  size_t __size;
  int iVar4;
  undefined4 uVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_78 [16];
  uint local_68;
  uint local_58;
  uint uStack_54;
  size_t local_40;

  if (-1 < (int)param_1[0xe]) {
    uVar3 = param_1[0x26];
    if (0x5e7 < uVar3 + 0xbe1a03f8) {
      FUN_41dbf290();
    }
    iVar1 = (**(code **)(uVar3 + 0x48))(param_1,auStack_78);
    if (-1 < iVar1) {
      __size = local_40;
      if ((local_68 & 0xf000) == 0x2000) {
        if (7 < (uStack_54 & 0xfffff000 | local_58 >> 8 & 0xfff) - 0x88) {
          iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          uVar5 = *(undefined4 *)((undefined *)0x8 + iVar4);
          iVar1 = isatty(param_1[0xe]);
          *(undefined4 *)((undefined *)0x8 + iVar4) = uVar5;
          __size = local_40;
          if (iVar1 == 0) goto joined_r0x41db7bf4;
        }
        *param_1 = *param_1 | 0x200;
        __size = local_40;
      }
joined_r0x41db7bf4:
      if (__size - 1 < 0x1fff) {
        pvVar2 = malloc(__size);
        goto joined_r0x41db7bb8;
      }
    }
  }
  __size = 0x2000;
  pvVar2 = malloc(0x2000);
joined_r0x41db7bb8:
  if (pvVar2 == (void *)0x0) {
    return 0xffffffff;
  }
  _IO_setb(param_1,pvVar2,(int)pvVar2 + __size,1);
  return 1;
}
