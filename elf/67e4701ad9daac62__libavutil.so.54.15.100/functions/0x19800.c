// 功能：实现 av_audio_fifo_read：查询、读取或获取所需数据；调用 av_fifo_generic_read，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_audio_fifo_read
// 地址：0x19800
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_audio_fifo_read(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  if (param_3 < 0) {
    iVar2 = -0x16;
  }
  else {
    iVar3 = param_1[2];
    if (iVar3 <= param_3) {
      param_3 = iVar3;
    }
    iVar2 = 0;
    if (param_3 != 0) {
      iVar2 = param_1[6];
      if (0 < param_1[1]) {
        puVar4 = (undefined4 *)(param_2 + -4);
        iVar3 = 0;
        do {
          puVar4 = puVar4 + 1;
          iVar1 = iVar3 * 4;
          iVar3 = iVar3 + 1;
          iVar1 = av_fifo_generic_read(*(undefined4 *)(*param_1 + iVar1),*puVar4,iVar2 * param_3,0);
          if (iVar1 < 0) {
            return -0x21475542;
          }
        } while (iVar3 < param_1[1]);
        iVar3 = param_1[2];
      }
      param_1[2] = iVar3 - param_3;
      return param_3;
    }
  }
  return iVar2;
}
