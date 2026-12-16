// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020ea6、FUN_00020f7a、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00090e7e
// 地址：0x90e7e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00090e7e(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *__dest;
  size_t __n;
  void *__src;

  if (param_2 != 0) {
    iVar1 = FUN_00020ea6(param_1,*(undefined4 *)(param_2 + 4),param_3,param_4,param_4);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    __src = *(void **)(param_2 + 8);
    if (__src != (void *)0x0) {
      __n = *(size_t *)(param_2 + 4);
      __dest = (void *)FUN_00020f7a(*param_1,__n);
      memcpy(__dest,__src,__n);
      return 0;
    }
  }
  return 0;
}
