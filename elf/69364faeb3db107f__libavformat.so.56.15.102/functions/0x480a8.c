// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、FUN_00047a20、av_malloc、avio_read、av_freep，操作全局量 LAB_000480ec、DAT_000b4d3c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000480a8
// 地址：0x480a8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000480a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c;
  undefined4 *local_18;
  int local_14;

  local_1c = param_3;
  local_18 = (undefined4 *)av_mallocz(0xc);
  iVar1 = av_mallocz(0xc);
  if (local_18 == (undefined4 *)0x0 || iVar1 == 0) {
    if (iVar1 == 0) goto LAB_000480ec;
  }
  else {
    iVar2 = FUN_00047a20(param_1,param_2,0,iVar1,&local_1c);
    if (-1 < iVar2) {
      iVar2 = av_malloc(local_1c);
      *(int *)(iVar1 + 4) = iVar2;
      if (iVar2 != 0) {
        *(undefined4 *)(iVar1 + 8) = local_1c;
        iVar2 = avio_read(param_2,iVar2);
        if (iVar2 == *(int *)(iVar1 + 8)) {
          local_18[1] = iVar1;
          uVar3 = *param_5;
          *local_18 = &DAT_000b4d3c;
          local_18[2] = uVar3;
          *param_5 = local_18;
          return;
        }
      }
    }
  }
  local_14 = iVar1;
  av_freep(iVar1);
  av_freep(local_14 + 4);
  av_freep(&local_14);
LAB_000480ec:
  av_freep(&local_18);
  return;
}
