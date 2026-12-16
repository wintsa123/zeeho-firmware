// 功能：内部函数：中止执行流程或报告断言失败；调用 av_mul_q、SBORROW4、av_log、abort、av_reduce，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009d414
// 地址：0x9d414
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0009d414(int param_1,uint *param_2,int *param_3,int param_4,int param_5,int param_6)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  uint local_40;
  int iStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar4 = *(int *)(param_4 + 8);
  if (*(int *)(param_1 + 4) == 0) {
    uStack_2c = *(undefined4 *)(iVar4 + 0x68);
    local_30 = *(undefined4 *)(iVar4 + 0x6c);
    local_34 = *(undefined4 *)(iVar4 + 0x70);
    local_38 = 1;
    av_mul_q(&local_40,local_30,uStack_2c,1,local_34);
  }
  else {
    local_40 = *(uint *)(iVar4 + 0x380);
    iStack_3c = *(int *)(iVar4 + 900);
  }
  *param_2 = 0;
  *param_3 = 0;
  if (*(int *)(iVar4 + 8) == 0) {
    if (*(int *)(param_4 + 0x1a4) == 0 || param_5 != 0) {
      uVar2 = *(uint *)(param_4 + 0x2c);
      lVar1 = (longlong)(int)*(uint *)(param_4 + 0x28) * 1000;
      iVar5 = (int)((ulonglong)lVar1 >> 0x20);
      iVar3 = (int)uVar2 >> 0x1f;
      bVar7 = uVar2 < (uint)lVar1;
      if ((int)((iVar3 - iVar5) - (uint)bVar7) < 0 !=
          (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar7))) {
        *param_2 = *(uint *)(param_4 + 0x28);
        *param_3 = *(int *)(param_4 + 0x2c);
        return;
      }
      iVar5 = (int)((ulonglong)((longlong)iStack_3c * 1000) >> 0x20);
      iVar3 = (int)local_40 >> 0x1f;
      bVar7 = local_40 < (uint)((longlong)iStack_3c * 1000);
      if ((int)((iVar3 - iVar5) - (uint)bVar7) < 0 !=
          (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar7))) {
        if (*(int *)(iVar4 + 0x70) == 0) {
          av_log(0,0,"Assertion %s failed at %s:%d\n","st->codec->ticks_per_frame",
                 "libavformat/utils.c",0x2f8);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        av_reduce(param_2,param_3,iStack_3c,iStack_3c >> 0x1f,
                  (longlong)(int)local_40 * (longlong)*(int *)(iVar4 + 0x70),0x7fffffff);
        if (param_5 == 0) {
          if (1 < *(int *)(*(int *)(param_4 + 8) + 0x70)) {
            *param_3 = 0;
            *param_2 = 0;
          }
        }
        else {
          uVar2 = *(uint *)(param_5 + 0x24);
          if (uVar2 != 0) {
            if (*(int *)(param_1 + 4) == 0) {
              av_log(0,0,"Assertion %s failed at %s:%d\n","s->iformat","libavformat/utils.c",0x2ff);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar6 = *param_2;
            lVar1 = (ulonglong)uVar6 * (ulonglong)(uVar2 + 1);
            av_reduce(param_2,param_3,(int)lVar1,
                      (int)((ulonglong)lVar1 >> 0x20) +
                      uVar6 * (((int)uVar2 >> 0x1f) + (uint)(0xfffffffe < uVar2)) +
                      uVar2 * ((int)uVar6 >> 0x1f) + ((int)uVar6 >> 0x1f),*param_3,*param_3 >> 0x1f,
                      0x7fffffff);
          }
        }
      }
    }
    else {
      *param_2 = *(uint *)(param_4 + 0x1a8);
      *param_3 = *(int *)(param_4 + 0x1a4);
    }
  }
  else if (((*(int *)(iVar4 + 8) == 1) &&
           (uVar2 = av_get_audio_frame_duration(iVar4,*(undefined4 *)(param_6 + 0x1c)),
           0 < (int)uVar2)) && (iVar4 = *(int *)(param_4 + 8), 0 < *(int *)(iVar4 + 0x19c))) {
    *param_2 = uVar2;
    *param_3 = *(int *)(iVar4 + 0x19c);
  }
  return;
}
