// 功能：实现 _dl_catch_exception：处理相关业务逻辑；调用 coprocessor_movefromRt、__sigsetjmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_dl_catch_exception
// 地址：0x41e2c858
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _dl_catch_exception(undefined8 *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_1a4;
  undefined8 *local_1a0;
  undefined4 *local_19c;
  undefined1 auStack_198 [396];

  local_19c = &local_1a4;
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar2 = *(undefined4 *)((undefined *)0x50 + iVar1);
  *(undefined8 ***)((undefined *)0x50 + iVar1) = &local_1a0;
  local_1a0 = param_1;
  iVar1 = __sigsetjmp(auStack_198,0);
  if (iVar1 == 0) {
    (*param_2)(param_3);
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *param_1 = 0;
    *(undefined4 *)((undefined *)0x50 + iVar1) = uVar2;
    *(undefined8 *)((int)param_1 + 4) = 0;
    local_1a4 = 0;
  }
  else {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x50 + iVar1) = uVar2;
  }
  return local_1a4;
}
