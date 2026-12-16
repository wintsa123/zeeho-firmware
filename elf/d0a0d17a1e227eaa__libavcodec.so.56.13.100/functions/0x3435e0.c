// 功能：内部函数：中止执行流程或报告断言失败；调用 av_malloc、memcpy、av_freep、av_pix_fmt_desc_get、av_hwaccel_next，使用字符串 "Could not find an AVHWAccel for the pixel for…"，并访问全局量 LAB_0034369c，根据条件分支处理。
// 名称：FUN_003435e0
// 地址：0x3435e0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_003435e0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  uint uVar7;
  size_t __n;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *local_24;

  if (*param_2 == -1) {
    __n = 4;
  }
  else {
    piVar5 = param_2;
    iVar2 = 0;
    do {
      iVar4 = iVar2;
      piVar5 = piVar5 + 1;
      iVar2 = iVar4 + 1;
    } while (*piVar5 != -1);
    uVar7 = iVar4 + 2;
    if (0x1ffffffe < uVar7) {
      return -1;
    }
    __n = uVar7 * 4;
  }
  local_24 = (int *)av_malloc(__n);
  if (local_24 == (int *)0x0) {
    return -1;
  }
  memcpy(local_24,param_2,__n);
  do {
    if ((*(int *)(param_1 + 0x2c8) != 0) &&
       (pcVar6 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x34), pcVar6 != (code *)0x0)) {
      (*pcVar6)(param_1);
    }
    av_freep(*(int *)(param_1 + 0x40) + 0x34);
    *(undefined4 *)(param_1 + 0x2c8) = 0;
    iVar2 = (**(code **)(param_1 + 0x98))(param_1,local_24);
    puVar3 = (undefined4 *)av_pix_fmt_desc_get();
    if (puVar3 == (undefined4 *)0x0) {
      iVar2 = -1;
      goto LAB_0034369c;
    }
    if ((-1 < (int)((uint)*(byte *)((int)puVar3 + 7) << 0x1c)) ||
       ((*(uint *)(*(int *)(param_1 + 0xc) + 0x10) & 0x80) != 0)) goto LAB_0034369c;
    uVar8 = *puVar3;
    iVar10 = *(int *)(param_1 + 0x30);
    iVar4 = 0;
    do {
      iVar4 = av_hwaccel_next(iVar4);
      if (iVar4 == 0) {
        av_log(param_1,0x10,"Could not find an AVHWAccel for the pixel format: %s",uVar8);
        goto LAB_003436ba;
      }
    } while ((iVar10 != *(int *)(iVar4 + 8)) || (iVar2 != *(int *)(iVar4 + 0xc)));
    if (*(int *)(iVar4 + 0x38) == 0) {
LAB_0034368c:
      if ((*(code **)(iVar4 + 0x30) == (code *)0x0) ||
         (iVar10 = (**(code **)(iVar4 + 0x30))(param_1), -1 < iVar10)) {
        *(int *)(param_1 + 0x2c8) = iVar4;
LAB_0034369c:
        av_freep(&local_24);
        return iVar2;
      }
      av_freep(*(int *)(param_1 + 0x40) + 0x34);
      iVar4 = *local_24;
      if (iVar2 != iVar4) goto LAB_003436c2;
LAB_003436f4:
      iVar10 = 0;
    }
    else {
      iVar9 = *(int *)(param_1 + 0x40);
      uVar8 = av_mallocz();
      iVar10 = *(int *)(param_1 + 0x40);
      *(undefined4 *)(iVar9 + 0x34) = uVar8;
      if (*(int *)(iVar10 + 0x34) != 0) goto LAB_0034368c;
LAB_003436ba:
      iVar4 = *local_24;
      if (iVar2 == iVar4) goto LAB_003436f4;
LAB_003436c2:
      iVar10 = 0;
      piVar5 = local_24;
      do {
        if (iVar4 == -1) {
          av_log(0,0,"Assertion %s failed at %s:%d\n","choices[n] != AV_PIX_FMT_NONE",
                 "libavcodec/utils.c",0x4cd);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        piVar5 = piVar5 + 1;
        iVar4 = *piVar5;
        iVar10 = iVar10 + 1;
      } while (iVar4 != iVar2);
    }
    piVar5 = local_24 + iVar10;
    do {
      piVar1 = piVar5 + 1;
      *piVar5 = *piVar1;
      piVar5 = piVar5 + 1;
    } while (*piVar1 != -1);
  } while( true );
}
