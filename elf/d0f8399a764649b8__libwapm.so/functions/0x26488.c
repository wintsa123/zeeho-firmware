// 功能：实现 Reset：清理、释放相关资源或注销对象；调用 webrtc::Resampler::Reset、free、Resampler、operator_delete、FUN_00043c3c，操作全局量 LAB_000265da、LAB_000265e4，按多分支选择处理路径，包含循环遍历。
// 名称：Reset
// 地址：0x26488
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::Resampler::Reset(int, int, webrtc::ResamplerType) */

undefined4 __thiscall webrtc::Resampler::Reset(Resampler *this,int param_1,int param_2,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  Resampler *pRVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;

  if (*(void **)this != (void *)0x0) {
    free(*(void **)this);
    *(undefined4 *)this = 0;
  }
  if (*(void **)(this + 4) != (void *)0x0) {
    free(*(void **)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  if (*(void **)(this + 8) != (void *)0x0) {
    free(*(void **)(this + 8));
    *(undefined4 *)(this + 8) = 0;
  }
  if (*(void **)(this + 0xc) != (void *)0x0) {
    free(*(void **)(this + 0xc));
    *(undefined4 *)(this + 0xc) = 0;
  }
  if (*(void **)(this + 0x10) != (void *)0x0) {
    free(*(void **)(this + 0x10));
    *(undefined4 *)(this + 0x10) = 0;
  }
  pRVar6 = *(Resampler **)(this + 0x34);
  if (pRVar6 != (Resampler *)0x0) {
    ~Resampler(pRVar6);
    operator_delete(pRVar6,0x3c);
    *(undefined4 *)(this + 0x34) = 0;
  }
  pRVar6 = *(Resampler **)(this + 0x38);
  if (pRVar6 != (Resampler *)0x0) {
    ~Resampler(pRVar6);
    operator_delete(pRVar6,0x3c);
    *(undefined4 *)(this + 0x38) = 0;
  }
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(uint *)(this + 0x30) = param_4;
  FUN_00043c3c(param_1,param_2);
  iVar1 = extraout_r1;
  iVar2 = param_2;
  while (iVar5 = iVar1, iVar5 != 0) {
    FUN_00043c3c(iVar2,iVar5);
    iVar1 = extraout_r1_00;
    iVar2 = iVar5;
  }
  *(int *)(this + 0x24) = param_1 / 1000;
  *(int *)(this + 0x28) = param_2 / 1000;
  iVar1 = FUN_000439a8(param_1,iVar2);
  iVar2 = FUN_000439a8(param_2,iVar2);
  if ((param_4 & 0xf0) == 0x20) {
    pRVar6 = operator_new(0x3c);
    iVar5 = (param_4 & 0xf) + 0x10;
    Resampler(pRVar6,iVar1,iVar2,iVar5);
    *(Resampler **)(this + 0x34) = pRVar6;
    pRVar6 = operator_new(0x3c);
    Resampler(pRVar6,iVar1,iVar2,iVar5);
    *(Resampler **)(this + 0x38) = pRVar6;
  }
  uVar7 = 0;
  if (iVar1 == iVar2) {
    *(undefined4 *)(this + 0x2c) = 0;
    return 0;
  }
  if (iVar1 == 1) {
    switch(iVar2) {
    case 2:
      uVar7 = 1;
LAB_000265da:
      *(undefined4 *)(this + 0x2c) = uVar7;
      puVar3 = malloc(0x20);
      *(undefined4 **)this = puVar3;
LAB_000265e4:
      uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *puVar3 = 0;
      puVar3[1] = uVar7;
      puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3[4] = 0;
      puVar3[5] = uVar7;
      puVar3[6] = 0;
      puVar3[7] = uVar7;
      return 0;
    case 3:
      *(undefined4 *)(this + 0x2c) = 2;
      pvVar4 = malloc(0x60);
      *(void **)this = pvVar4;
      break;
    case 4:
      uVar7 = 3;
LAB_0002660a:
      *(undefined4 *)(this + 0x2c) = uVar7;
      puVar3 = malloc(0x20);
      uVar7 = 0;
      uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *(undefined4 **)this = puVar3;
      *puVar3 = 0;
      puVar3[1] = uVar8;
      puVar3[2] = uVar9;
      puVar3[3] = uVar10;
      puVar3[4] = 0;
      puVar3[5] = uVar8;
      puVar3[6] = 0;
      puVar3[7] = uVar8;
      puVar3 = malloc(0x20);
      *(undefined4 **)(this + 4) = puVar3;
LAB_0002662c:
      *puVar3 = uVar7;
      puVar3[1] = uVar8;
      puVar3[2] = uVar9;
      puVar3[3] = uVar10;
      puVar3[4] = uVar7;
      puVar3[5] = uVar8;
      puVar3[6] = uVar7;
      puVar3[7] = uVar8;
      return 0;
    default:
      goto switchD_000265be_caseD_5;
    case 6:
      *(undefined4 *)(this + 0x2c) = 4;
      puVar3 = malloc(0x20);
      uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 **)this = puVar3;
      *puVar3 = 0;
      puVar3[1] = uVar8;
      puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3[4] = 0;
      puVar3[5] = uVar8;
      puVar3[6] = 0;
      puVar3[7] = uVar8;
      pvVar4 = malloc(0x60);
      *(void **)(this + 4) = pvVar4;
      break;
    case 0xc:
      *(undefined4 *)(this + 0x2c) = 5;
      uVar8 = 0;
      uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3 = malloc(0x20);
      *(undefined4 **)this = puVar3;
      *puVar3 = uVar8;
      puVar3[1] = uVar9;
      puVar3[2] = uVar10;
      puVar3[3] = uVar11;
      puVar3[4] = uVar8;
      puVar3[5] = uVar9;
      puVar3[6] = uVar8;
      puVar3[7] = uVar9;
      puVar3 = malloc(0x20);
      *(undefined4 **)(this + 4) = puVar3;
      *puVar3 = uVar8;
      puVar3[1] = uVar9;
      puVar3[2] = uVar10;
      puVar3[3] = uVar11;
      puVar3[4] = uVar8;
      puVar3[5] = uVar9;
      puVar3[6] = uVar8;
      puVar3[7] = uVar9;
      pvVar4 = malloc(0x60);
      *(void **)(this + 8) = pvVar4;
    }
    WebRtcSpl_ResetResample16khzTo48khz();
  }
  else {
    if (iVar2 == 1) {
      switch(iVar1) {
      case 2:
        uVar7 = 0xc;
        goto LAB_000265da;
      case 3:
        *(undefined4 *)(this + 0x2c) = 0xd;
        pvVar4 = malloc(0x80);
        *(void **)this = pvVar4;
LAB_000266d0:
        WebRtcSpl_ResetResample48khzTo16khz();
        return 0;
      case 4:
        uVar7 = 0xe;
        goto LAB_0002660a;
      case 6:
        *(undefined4 *)(this + 0x2c) = 0xf;
        pvVar4 = malloc(0x80);
        *(void **)this = pvVar4;
        WebRtcSpl_ResetResample48khzTo16khz();
LAB_000266ea:
        puVar3 = malloc(0x20);
        *(undefined4 **)(this + 4) = puVar3;
        goto LAB_000265e4;
      case 0xc:
        *(undefined4 *)(this + 0x2c) = 0x10;
        uVar7 = 0;
        uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pvVar4 = malloc(0x80);
        *(void **)this = pvVar4;
        WebRtcSpl_ResetResample48khzTo16khz();
        puVar3 = malloc(0x20);
        *(undefined4 **)(this + 4) = puVar3;
        *puVar3 = uVar7;
        puVar3[1] = uVar8;
        puVar3[2] = uVar9;
        puVar3[3] = uVar10;
        puVar3[4] = uVar7;
        puVar3[5] = uVar8;
        puVar3[6] = uVar7;
        puVar3[7] = uVar8;
LAB_0002671e:
        puVar3 = malloc(0x20);
        *(undefined4 **)(this + 8) = puVar3;
        goto LAB_0002662c;
      }
    }
    else if (iVar1 == 2) {
      if (iVar2 == 3) {
        *(undefined4 *)(this + 0x2c) = 6;
        pvVar4 = malloc(0x60);
        *(void **)this = pvVar4;
        WebRtcSpl_ResetResample16khzTo48khz();
        goto LAB_000266ea;
      }
      if (iVar2 == 0xb) {
        *(undefined4 *)(this + 0x2c) = 7;
        puVar3 = malloc(0x20);
        uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 **)this = puVar3;
        *puVar3 = 0;
        puVar3[1] = uVar7;
        puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar3[4] = 0;
        puVar3[5] = uVar7;
        puVar3[6] = 0;
        puVar3[7] = uVar7;
        pvVar4 = malloc(0x60);
        *(void **)(this + 4) = pvVar4;
LAB_0002676a:
        WebRtcSpl_ResetResample8khzTo22khz();
        return 0;
      }
    }
    else if (iVar1 == 4) {
      if (iVar2 == 0xb) {
        *(undefined4 *)(this + 0x2c) = 8;
        pvVar4 = malloc(0x60);
        *(void **)this = pvVar4;
        goto LAB_0002676a;
      }
    }
    else if (iVar1 == 8) {
      if (iVar2 == 0xb) {
        *(undefined4 *)(this + 0x2c) = 9;
        pvVar4 = malloc(0x40);
        *(void **)this = pvVar4;
        WebRtcSpl_ResetResample16khzTo22khz();
        return 0;
      }
    }
    else if (iVar1 == 3) {
      if (iVar2 == 2) {
        *(undefined4 *)(this + 0x2c) = 0x11;
        puVar3 = malloc(0x20);
        uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 **)this = puVar3;
        *puVar3 = 0;
        puVar3[1] = uVar7;
        puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar3[4] = 0;
        puVar3[5] = uVar7;
        puVar3[6] = 0;
        puVar3[7] = uVar7;
        pvVar4 = malloc(0x80);
        *(void **)(this + 4) = pvVar4;
        goto LAB_000266d0;
      }
    }
    else if (iVar1 == 0xb) {
      if (iVar2 == 2) {
        *(undefined4 *)(this + 0x2c) = 0x12;
        pvVar4 = malloc(0x80);
        *(void **)this = pvVar4;
        WebRtcSpl_ResetResample22khzTo8khz();
        goto LAB_000266ea;
      }
      if (iVar2 == 4) {
        *(undefined4 *)(this + 0x2c) = 0x13;
        pvVar4 = malloc(0x80);
        *(void **)this = pvVar4;
        WebRtcSpl_ResetResample22khzTo8khz();
        return 0;
      }
      if (iVar2 == 0x10) {
        *(undefined4 *)(this + 0x2c) = 10;
        puVar3 = malloc(0x20);
        uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 **)this = puVar3;
        *puVar3 = 0;
        puVar3[1] = uVar7;
        puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar3[4] = 0;
        puVar3[5] = uVar7;
        puVar3[6] = 0;
        puVar3[7] = uVar7;
        pvVar4 = malloc(0x60);
        *(void **)(this + 4) = pvVar4;
LAB_00026826:
        WebRtcSpl_ResetResample22khzTo16khz();
        return 0;
      }
      if (iVar2 == 0x20) {
        *(undefined4 *)(this + 0x2c) = 0xb;
        uVar7 = 0;
        uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar3 = malloc(0x20);
        *(undefined4 **)this = puVar3;
        *puVar3 = uVar7;
        puVar3[1] = uVar8;
        puVar3[2] = uVar9;
        puVar3[3] = uVar10;
        puVar3[4] = uVar7;
        puVar3[5] = uVar8;
        puVar3[6] = uVar7;
        puVar3[7] = uVar8;
        pvVar4 = malloc(0x60);
        *(void **)(this + 4) = pvVar4;
        WebRtcSpl_ResetResample22khzTo16khz();
        goto LAB_0002671e;
      }
      if (iVar2 == 8) {
        *(undefined4 *)(this + 0x2c) = 0x14;
        pvVar4 = malloc(0x60);
        *(void **)this = pvVar4;
        goto LAB_00026826;
      }
    }
switchD_000265be_caseD_5:
    uVar7 = 0xffffffff;
    *(undefined4 *)(this + 0x30) = 0xff;
  }
  return uVar7;
}
