// 功能：实现 setegid：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41d88d10，操作全局量 DAT_41e6467c、DAT_41e64674，根据条件分支处理，返回处理结果。
// 名称：setegid
// 地址：0x41e03e78
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int setegid(__gid_t __gid)

{
  uint uVar1;
  int iVar2;
  uint extraout_r2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_20;
  undefined4 local_1c;
  __gid_t local_18;
  undefined4 local_14;

  if (__gid == 0xffffffff) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    return -1;
  }
  if (DAT_41e6467c == 0) {
    uVar1 = FUN_41d88d10(0xffffffff,__gid,0xffffffff);
    if (0xfffff000 < uVar1) {
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
      uVar1 = extraout_r2;
    }
  }
  else {
    local_1c = 0xffffffff;
    local_14 = 0xffffffff;
    local_20 = 0xd2;
    local_18 = __gid;
    uVar1 = (*(code *)(DAT_41e64674 ^ __pointer_chk_guard))(&local_20);
  }
  return uVar1;
}
