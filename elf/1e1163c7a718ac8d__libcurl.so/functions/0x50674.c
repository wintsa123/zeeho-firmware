// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy、FUN_00019d10，操作全局量 DAT_00075870，根据条件分支处理，返回处理结果。
// 名称：FUN_00050674
// 地址：0x50674
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00050674(char *param_1,char *param_2,char *param_3,undefined4 param_4)

{
  bool bVar1;
  size_t __n;
  size_t __n_00;
  size_t __n_01;
  void *__dest;
  int iVar2;
  int iVar3;

  if (param_1 == (char *)0x0) {
    bVar1 = false;
    __n = 0;
  }
  else {
    __n = strlen(param_1);
    if (__n < 0x40000000) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  __n_00 = strlen(param_2);
  if (0x3fffffff < __n_00) {
    bVar1 = true;
  }
  if (!bVar1) {
    iVar3 = __n + __n_00;
    __n_01 = strlen(param_3);
    iVar2 = iVar3 + __n_01 + 2;
    __dest = (void *)(*DAT_00075870)(iVar3 + __n_01 + 3);
    if (__dest != (void *)0x0) {
      if (__n != 0) {
        memcpy(__dest,param_1,__n);
      }
      *(undefined1 *)((int)__dest + __n) = 0;
      memcpy((void *)(__n + 1 + (int)__dest),param_2,__n_00);
      *(undefined1 *)((int)__dest + iVar3 + 1) = 0;
      memcpy((void *)(iVar3 + 2 + (int)__dest),param_3,__n_01);
      *(undefined1 *)((int)__dest + iVar2) = 0;
      FUN_00019d10(param_4,__dest,iVar2,curl_free);
      return 0;
    }
  }
  return 0x1b;
}
