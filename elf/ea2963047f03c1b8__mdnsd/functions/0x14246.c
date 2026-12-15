// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00030fde、FUN_0002cff4、FUN_000310a8、memcpy、FUN_00011c40，操作全局量 LAB_0001423c_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014246
// 地址：0x14246
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00014246(int param_1,void *param_2)

{
  int iVar1;
  size_t __n;
  void *__dest;

  __dest = (void *)(param_1 + 0x282c);
  iVar1 = FUN_00030fde(param_2,__dest);
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x282c) != '\0') {
      FUN_0002cff4(param_1,__dest);
    }
    __n = FUN_000310a8(param_2,(int)param_2 + 0x100);
    if (__n < 0x101) {
      memcpy(__dest,param_2,__n);
      if (*(char *)(param_1 + 0x282c) != '\0') {
        FUN_00011c40(__dest,1);
        FUN_0002cf34(param_1,__dest,&LAB_0001423c_1,0);
        return;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x282c) = 0;
    }
  }
  return;
}
