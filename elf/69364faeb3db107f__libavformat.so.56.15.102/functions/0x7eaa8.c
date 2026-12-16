// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、av_get_packet、av_new_packet、FUN_000ad2d8，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007eaa8
// 地址：0x7eaa8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0007eaa8(int param_1,undefined4 param_2,undefined4 *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  size_t __n;
  void *__dest;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar2 + 0x14) < 1) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","rm->audio_pkt_cnt > 0","libavformat/rmdec.c",0x396)
    ;
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(int *)(param_4 + 0xcc) == 0x73726276 || *(int *)(param_4 + 0xcc) == 0x66726276) {
    av_get_packet(param_2,param_5,
                  *(undefined4 *)
                   (param_4 + (*(int *)(param_4 + 0x78) - *(int *)(iVar2 + 0x14)) * 4 + 0x8c));
  }
  else {
    iVar1 = av_new_packet(param_5,*(undefined4 *)(param_3[2] + 0x1b0));
    if (iVar1 < 0) {
      return;
    }
    __n = *(size_t *)(param_3[2] + 0x1b0);
    __dest = *(void **)(param_5 + 0x18);
    iVar1 = FUN_000ad2d8(*(int *)(param_4 + 0x88) * *(int *)(param_4 + 0x80),__n);
    memcpy(__dest,(void *)(__n * (iVar1 - *(int *)(iVar2 + 0x14)) + *(int *)(param_4 + 0x18)),__n);
  }
  iVar1 = *(int *)(param_4 + 0x70);
  iVar3 = *(int *)(param_4 + 0x74);
  *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
  *(int *)(param_5 + 8) = iVar1;
  *(int *)(param_5 + 0xc) = iVar3;
  if (iVar3 != -0x80000000 || iVar1 != 0) {
    *(undefined4 *)(param_4 + 0x70) = 0;
    *(undefined4 *)(param_4 + 0x74) = 0x80000000;
  }
  *(uint *)(param_5 + 0x24) = (uint)(iVar3 != -0x80000000 || iVar1 != 0);
  *(undefined4 *)(param_5 + 0x20) = *param_3;
  return;
}
