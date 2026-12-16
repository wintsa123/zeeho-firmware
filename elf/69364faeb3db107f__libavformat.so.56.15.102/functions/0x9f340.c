// 功能：实现 av_codec_get_tag2：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：av_codec_get_tag2
// 地址：0x9f340
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 av_codec_get_tag2(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == 0) {
    return 0;
  }
  piVar3 = (int *)(param_1 + -4);
  do {
    do {
      piVar3 = piVar3 + 1;
      piVar1 = (int *)*piVar3;
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      iVar2 = *piVar1;
    } while (iVar2 == 0);
    do {
      if (param_2 == iVar2) {
        *param_3 = piVar1[1];
        return 1;
      }
      piVar1 = piVar1 + 2;
      iVar2 = *piVar1;
    } while (iVar2 != 0);
  } while( true );
}
