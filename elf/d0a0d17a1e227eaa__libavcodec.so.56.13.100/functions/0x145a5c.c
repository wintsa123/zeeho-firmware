// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、FUN_00142638，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_0002afcc，根据条件分支处理。
// 名称：FUN_00145a5c
// 地址：0x145a5c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00145a5c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_1c;

  iVar1 = *(int *)(param_1 + 4);
  local_1c = param_1;
  if (*(int *)(param_1 + 0x66c84) <= *(int *)(param_1 + 0x66c74)) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","h->mb_y < h->mb_height","libavcodec/h264_slice.c",
           0xa09);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((*(int *)(iVar1 + 0x2c8) == 0) && ((*(uint *)(*(int *)(iVar1 + 0xc) + 0x10) & 0x80) == 0)) {
    if (param_2 == 1) {
      uVar2 = FUN_00142638(iVar1,&local_1c);
      return uVar2;
    }
    if (param_2 == 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","context_count > 0","libavcodec/h264_slice.c",
             0xa11);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    piVar3 = (int *)(param_1 + 0x89458);
    do {
      piVar3 = piVar3 + 1;
      iVar4 = *piVar3;
      uVar2 = *(undefined4 *)(param_1 + 0x66c6c);
      *(undefined4 *)(iVar4 + 0x51c) = 0;
      *(undefined4 *)(iVar4 + 0x66c6c) = uVar2;
    } while (piVar3 != (int *)(param_1 + 0x89454 + param_2 * 4));
    (**(code **)(iVar1 + 0x338))(iVar1,0x142639,param_1 + 0x89458,0,param_2,4);
    iVar1 = *(int *)(local_1c + (param_2 + 0x22515) * 4);
    piVar3 = (int *)(local_1c + 0x89458);
    uVar5 = *(undefined4 *)(iVar1 + 0xeb4);
    uVar6 = *(undefined4 *)(iVar1 + 0x66c74);
    uVar2 = *(undefined4 *)(&DAT_0002afcc + iVar1);
    *(undefined4 *)(local_1c + 0x66c70) = *(undefined4 *)(iVar1 + 0x66c70);
    iVar1 = *(int *)(local_1c + 0x51c);
    *(undefined4 *)(local_1c + 0x66c74) = uVar6;
    *(undefined4 *)(local_1c + 0xeb4) = uVar5;
    *(undefined4 *)(&DAT_0002afcc + local_1c) = uVar2;
    do {
      piVar3 = piVar3 + 1;
      iVar1 = iVar1 + *(int *)(*piVar3 + 0x51c);
      *(int *)(local_1c + 0x51c) = iVar1;
    } while (piVar3 != (int *)(param_2 * 4 + local_1c + 0x89454));
  }
  return 0;
}
