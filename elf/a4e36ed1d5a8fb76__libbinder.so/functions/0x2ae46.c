// 功能：实现 freeDataNoInit：清理、释放相关资源或注销对象；调用 android::Parcel::freeDataNoInit、releaseObjects、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：freeDataNoInit
// 地址：0x2ae46
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::freeDataNoInit() */

void android::Parcel::freeDataNoInit(void)

{
  int in_r0;

  if (*(code **)(in_r0 + 0x28) == (code *)0x0) {
    releaseObjects();
    if (*(void **)(in_r0 + 4) != (void *)0x0) {
      free(*(void **)(in_r0 + 4));
    }
    if (*(void **)(in_r0 + 0x14) != (void *)0x0) {
      free(*(void **)(in_r0 + 0x14));
      return;
    }
  }
  else {
    (**(code **)(in_r0 + 0x28))();
  }
  return;
}
