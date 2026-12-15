// 功能：实现 setgroups：处理相关业务逻辑；调用 FUN_41d88d10、coprocessor_movefromRt，操作全局量 DAT_41e6467c、DAT_41e64674，根据条件分支处理，返回处理结果。
// 名称：setgroups
// 地址：0x41de2698
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int setgroups(size_t __n,__gid_t *__groups)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_28;
  size_t local_24;
  __gid_t *local_20;

  if (DAT_41e6467c != 0) {
    local_28 = 0xce;
    local_24 = __n;
    local_20 = __groups;
    iVar2 = (*(code *)(DAT_41e64674 ^ __pointer_chk_guard))(&local_28);
    return iVar2;
  }
  uVar1 = FUN_41d88d10();
  if (0xfffff000 < uVar1) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar2 = -uVar1;
    uVar1 = 0xffffffff;
    *(int *)((undefined *)0x8 + iVar3) = iVar2;
  }
  return uVar1;
}
