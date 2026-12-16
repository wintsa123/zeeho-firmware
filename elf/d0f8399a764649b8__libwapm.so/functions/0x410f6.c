// 功能：实现 AlignedFree：清理、释放相关资源或注销对象；调用 webrtc::AlignedFree、free、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：AlignedFree
// 地址：0x410f6
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AlignedFree(void*) */

void webrtc::AlignedFree(void *param_1)

{
  void *pvVar1;

  if (param_1 != (void *)0x0) {
    pvVar1 = *(void **)((int)param_1 + -4);
    if (*(void **)((int)pvVar1 + 4) != (void *)0x0) {
      free(*(void **)((int)pvVar1 + 4));
    }
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1,8);
      return;
    }
  }
  return;
}
