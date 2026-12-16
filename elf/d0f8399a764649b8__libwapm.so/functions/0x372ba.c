// 功能：实现 WebRtc_FreeBuffer：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WebRtc_FreeBuffer
// 地址：0x372ba
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtc_FreeBuffer(void *param_1)

{
  undefined4 uVar1;

  if (param_1 == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    free(*(void **)((int)param_1 + 0x14));
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
