// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_malloc、avio_get_str、avio_skip、av_strtod、av_d2q，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00069b28
// 地址：0x69b28
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 * FUN_00069b28(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (param_3 < 0x7fffffff) {
    iVar1 = av_malloc(param_3 + 1);
    if (iVar1 != 0) {
      uVar3 = avio_get_str(param_2,param_3,iVar1,param_3 + 1);
      if ((int)uVar3 < (int)param_3) {
        iVar2 = param_3 - (int)uVar3;
        avio_skip(param_2,(int)((ulonglong)uVar3 >> 0x20),iVar2,iVar2 >> 0x1f);
      }
      av_strtod(iVar1,0);
      av_d2q(&local_20,0x7fffffff);
      av_free(iVar1);
      *param_1 = local_20;
      param_1[1] = uStack_1c;
      return param_1;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}
