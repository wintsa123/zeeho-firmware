// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41db1478、strlen、__libc_alloca_cutoff、mbsrtowcs、FUN_41db4e70，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41db78d4
// 地址：0x41db78d4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t FUN_41db78d4(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  int iVar2;
  wchar_t *__dst;
  uint __size;
  uint __len;
  undefined4 in_cr0;
  undefined4 in_cr13;
  wchar_t wStack_30;
  char *local_2c;
  mbstate_t local_28;

  local_2c = param_2;
  if (*(int *)(param_1 + 0x6c) < 1) {
    sVar1 = FUN_41db1478();
    return sVar1;
  }
  sVar1 = strlen(param_2);
  __len = sVar1 + 1;
  if (__len < 0x40000000) {
    __size = __len * 4;
    iVar2 = __libc_alloca_cutoff(__size);
    if (__size < 0x1001 || iVar2 != 0) {
      iVar2 = -(__size + 7 & 0xfffffff8);
      local_28.__count = 0;
      local_28.__value.__wch = 0;
      sVar1 = mbsrtowcs((wchar_t *)((int)&wStack_30 + iVar2),&local_2c,__len,&local_28);
      if (sVar1 != 0xffffffff) {
        sVar1 = FUN_41db4e70(param_1,(int)&wStack_30 + iVar2,param_3,param_4);
        return sVar1;
      }
    }
    else {
      __dst = malloc(__size);
      if (__dst != (wchar_t *)0x0) {
        local_28.__count = 0;
        local_28.__value.__wch = 0;
        sVar1 = mbsrtowcs(__dst,&local_2c,__len,&local_28);
        if (sVar1 != 0xffffffff) {
          sVar1 = FUN_41db4e70(param_1,__dst,param_3,param_4);
        }
        free(__dst);
        return sVar1;
      }
    }
  }
  else {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x4b;
  }
  return 0xffffffff;
}
