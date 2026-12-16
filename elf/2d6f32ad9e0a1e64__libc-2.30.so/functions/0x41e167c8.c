// 功能：实现 __ivaliduser：处理相关业务逻辑；调用 FUN_41e15aac，操作全局量 DAT_41e42740。
// 名称：__ivaliduser
// 地址：0x41e167c8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __ivaliduser(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_20 = 2;
  uStack_1c = param_2;
  FUN_41e15aac(param_1,&local_20,0x10,param_3,param_4,&DAT_41e42740);
  return;
}
