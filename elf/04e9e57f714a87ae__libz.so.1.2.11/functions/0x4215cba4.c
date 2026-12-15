// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_4215c068、free、deflateInit2_，使用字符串 "out of memory"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4215cba4
// 地址：0x4215cba4
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 FUN_4215cba4(int param_1)

{
  void *__ptr;
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  size_t __size;

  __size = *(size_t *)(param_1 + 0x20);
  __ptr = malloc(__size << 1);
  *(void **)(param_1 + 0x24) = __ptr;
  if (__ptr == (void *)0x0) {
    FUN_4215c068(param_1,0xfffffffc,"out of memory");
    uVar1 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 0x2c) == 0) {
    pvVar2 = malloc(__size);
    *(void **)(param_1 + 0x28) = pvVar2;
    if (pvVar2 == (void *)0x0) {
      free(__ptr);
      FUN_4215c068(param_1,0xfffffffc,"out of memory");
      uVar1 = 0xffffffff;
    }
    else {
      *(undefined8 *)(param_1 + 0x84) = 0;
      *(undefined4 *)(param_1 + 0x8c) = 0;
      iVar3 = deflateInit2_(param_1 + 100,*(undefined4 *)(param_1 + 0x48),8,0x1f,8,
                            *(undefined4 *)(param_1 + 0x4c),"1.2.11",0x38);
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 100) = 0;
        *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x20);
        if (*(int *)(param_1 + 0x2c) == 0) {
          *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x28);
          *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x20);
          *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x28);
          return 0;
        }
        uVar1 = 0;
      }
      else {
        free(*(void **)(param_1 + 0x28));
        free(*(void **)(param_1 + 0x24));
        FUN_4215c068(param_1,0xfffffffc,"out of memory");
        uVar1 = 0xffffffff;
      }
    }
  }
  else {
    uVar1 = 0;
    *(size_t *)(param_1 + 0x1c) = __size;
  }
  return uVar1;
}
