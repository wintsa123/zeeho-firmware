// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、__prepare_niscall、FUN_00015eb0、__nisbind_destroy、nis_free_directory，根据条件分支处理，返回处理结果。
// 名称：FUN_0001659c
// 地址：0x1659c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

int FUN_0001659c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  directory_obj *local_68;
  undefined1 auStack_64 [64];

  local_68 = (directory_obj *)0x0;
  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar3 = *puVar2;
  iVar1 = __prepare_niscall(param_1,&local_68,auStack_64,param_7);
  if (iVar1 == 0) {
    iVar1 = FUN_00015eb0(auStack_64,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    __nisbind_destroy(auStack_64);
    nis_free_directory(local_68);
  }
  *puVar2 = uVar3;
  return iVar1;
}
