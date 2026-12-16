// 功能：实现 avcodec_find_best_pix_fmt_of_list：查询、读取或获取所需数据；调用 avcodec_find_best_pix_fmt_of_2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：avcodec_find_best_pix_fmt_of_list
// 地址：0x21682c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
avcodec_find_best_pix_fmt_of_list
          (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *param_1;
  if (iVar2 == -1) {
    return 0xffffffff;
  }
  uVar1 = 0xffffffff;
  do {
    uVar1 = avcodec_find_best_pix_fmt_of_2(uVar1,iVar2,param_2,param_3,param_4);
    param_1 = param_1 + 1;
    iVar2 = *param_1;
  } while (iVar2 != -1);
  return uVar1;
}
