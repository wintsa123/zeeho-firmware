// 功能：实现 mprotect：处理相关业务逻辑；调用 FUN_000e9704、FUN_000e3664、FUN_000e5730，操作全局量 DAT_00189a4e、DAT_0015e9ec，根据条件分支处理，返回处理结果。
// 名称：mprotect
// 地址：0x422b0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int mprotect(void *__addr,size_t __len,int __prot)

{
  int iVar1;

  if (DAT_00189a4e != '\0') {
    FUN_000e9704(__prot);
  }
  if (DAT_0015e9ec == 0) {
    iVar1 = FUN_000e3664(__addr,__len,__prot);
    return iVar1;
  }
  if (DAT_0015ea00 == '\0') {
    FUN_000e5730(__addr,__prot);
  }
                    /* WARNING: Could not recover jumptable at 0x000422ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_0015af94)(__addr,__len,__prot);
  return iVar1;
}
