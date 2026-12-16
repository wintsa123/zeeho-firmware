// 功能：实现 WebRtcVad_Free：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，返回处理结果。
// 名称：WebRtcVad_Free
// 地址：0x2a3be
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcVad_Free(void *param_1)

{
  undefined4 uVar1;

  if (param_1 == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
