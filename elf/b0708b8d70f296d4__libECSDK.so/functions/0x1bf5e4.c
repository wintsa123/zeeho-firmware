// 功能：实现 CRYPTO_get_ex_new_index：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_lock，使用字符串 "ex_data.c"，并访问全局量 DAT_0037275c，根据条件分支处理。
// 名称：CRYPTO_get_ex_new_index
// 地址：0x1bf5e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CRYPTO_get_ex_new_index
              (int class_index,long argl,void *argp,undefined1 *new_func,undefined1 *dup_func,
              undefined1 *free_func)

{
  int iVar1;

  if (DAT_0037275c == (undefined4 *)0x0) {
    CRYPTO_lock(9,2,"ex_data.c",0xc9);
    if (DAT_0037275c == (undefined4 *)0x0) {
      DAT_0037275c = &DAT_00362830;
    }
    CRYPTO_lock(10,2,"ex_data.c",0xcc);
  }
                    /* WARNING: Could not recover jumptable at 0x001bf618. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)DAT_0037275c[2])(class_index,argl,argp,new_func);
  return iVar1;
}
