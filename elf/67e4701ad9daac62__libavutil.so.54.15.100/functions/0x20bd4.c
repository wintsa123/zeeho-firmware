// 功能：实现 av_frame_is_writable：检查条件或比较数据并返回判断结果；调用 av_buffer_is_writable，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_frame_is_writable
// 地址：0x20bd4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_frame_is_writable(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  iVar1 = *(int *)(param_1 + 0x168);
  uVar4 = 0;
  if (iVar1 != 0) {
    uVar4 = 1;
    piVar3 = (int *)(param_1 + 0x16c);
    while( true ) {
      if ((iVar1 != 0) && (iVar1 = av_buffer_is_writable(), iVar1 == 0)) {
        uVar4 = 0;
      }
      if (piVar3 == (int *)(param_1 + 0x188)) break;
      iVar1 = *piVar3;
      piVar3 = piVar3 + 1;
    }
    if (0 < *(int *)(param_1 + 0x18c)) {
      iVar1 = 0;
      do {
        iVar2 = iVar1 * 4;
        iVar1 = iVar1 + 1;
        iVar2 = av_buffer_is_writable(*(undefined4 *)(*(int *)(param_1 + 0x188) + iVar2));
        if (iVar2 == 0) {
          uVar4 = 0;
        }
      } while (iVar1 < *(int *)(param_1 + 0x18c));
    }
  }
  return uVar4;
}
