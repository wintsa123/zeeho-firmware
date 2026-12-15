// 功能：实现 av_dynarray_add_nofree：设置、写入或发送数据；调用 av_realloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_dynarray_add_nofree
// 地址：0x249c8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_dynarray_add_nofree(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *param_2;
  uVar1 = *param_1;
  if ((uVar2 - 1 & uVar2) == 0) {
    if (uVar2 == 0) {
      uVar1 = av_realloc(uVar1,4,0xffffffff,0,param_4);
      uVar3 = uVar1;
    }
    else {
      uVar3 = uVar2 << 1;
      if (0x1fffffff < uVar3) {
        return 0xfffffff4;
      }
      uVar1 = av_realloc(uVar1,uVar2 << 3,uVar2 - 1,uVar2,param_4);
      if (uVar1 == 0) {
        return 0xfffffff4;
      }
    }
    if (uVar3 == 0) {
      return 0xfffffff4;
    }
    uVar2 = *param_2;
  }
  *(undefined4 *)(uVar1 + uVar2 * 4) = param_3;
  *param_1 = uVar1;
  *param_2 = uVar2 + 1;
  return 0;
}
