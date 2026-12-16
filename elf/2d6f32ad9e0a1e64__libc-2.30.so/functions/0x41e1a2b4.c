// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、mbrtowc、coprocessor_movefromRt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41e1a2b4
// 地址：0x41e1a2b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e1a2b4(char *param_1)

{
  bool bVar1;
  bool bVar2;
  size_t sVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  char *__s;
  undefined4 in_cr0;
  undefined4 in_cr13;
  wchar_t local_2c;
  mbstate_t local_28;

  bVar2 = false;
  local_28.__count = 0;
  local_28.__value.__wch = 0;
  sVar3 = strlen(param_1);
  bVar1 = false;
  __s = param_1;
  while( true ) {
    sVar4 = mbrtowc(&local_2c,__s,(size_t)(param_1 + ((sVar3 + 1) - (int)__s)),&local_28);
    __s = __s + sVar4;
    if (sVar4 == 0) {
      if (bVar1) {
        if (bVar2) {
          uVar5 = 2;
        }
        else {
          uVar5 = 1;
        }
        return uVar5;
      }
      return 0;
    }
    if (sVar4 == 0xfffffffe) break;
    if (sVar4 == 0xffffffff) {
      iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (*(int *)((undefined *)0x8 + iVar6) == 0x54) {
        return 3;
      }
      if (*(int *)((undefined *)0x8 + iVar6) == 0xc) {
        uVar5 = 4;
      }
      else {
        uVar5 = 5;
      }
      return uVar5;
    }
    if (local_2c == L'\\') {
      bVar2 = true;
    }
    else if (0x7f < (uint)local_2c) {
      bVar1 = true;
    }
  }
  return 3;
}
