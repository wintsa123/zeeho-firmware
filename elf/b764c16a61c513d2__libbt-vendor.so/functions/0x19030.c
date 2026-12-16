// 功能：实现 RtbCloneBuffer：复制、移动或整理数据；调用 RtbAllocate、RtbFree、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：RtbCloneBuffer
// 地址：0x19030
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

int RtbCloneBuffer(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = RtbAllocate(*(undefined4 *)(param_1 + 0x18),0), iVar1 == 0)) {
    return 0;
  }
  if (*(void **)(param_1 + 0xc) == (void *)0x0) {
    RtbFree();
    iVar1 = 0;
  }
  else {
    memcpy(*(void **)(iVar1 + 0xc),*(void **)(param_1 + 0xc),*(size_t *)(param_1 + 0x18));
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  }
  return iVar1;
}
