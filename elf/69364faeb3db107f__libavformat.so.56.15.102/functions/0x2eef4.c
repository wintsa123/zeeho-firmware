// 功能：实现 avio_feof：中止执行流程或报告断言失败；调用 ffio_set_buf_size、av_log、abort、VectorShiftRight、VectorAdd，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0002efa8，根据条件分支处理。
// 名称：avio_feof
// 地址：0x2eef4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 avio_feof(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  code *pcVar10;
  undefined8 uVar11;
  undefined8 uVar12;

  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x3c);
  uVar4 = *(uint *)(param_1 + 0x10);
  uVar8 = *(uint *)(param_1 + 4);
  iVar7 = *(int *)(param_1 + 8);
  if (iVar5 == 0) {
    iVar5 = 0x8000;
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  pcVar6 = *(code **)(param_1 + 0x18);
  if ((int)(iVar5 + (uVar4 - uVar8)) < iVar7) {
    iVar7 = iVar7 - (uVar4 - uVar8);
    uVar9 = uVar4;
  }
  else {
    uVar9 = uVar8;
  }
  if (pcVar6 == (code *)0x0) {
    if (((*(uint *)(param_1 + 0xc) < uVar4) &&
        (pcVar10 = *(code **)(param_1 + 0x48), pcVar10 != (code *)0x0)) && (uVar8 == uVar9))
    goto LAB_0002efa8;
LAB_0002efc0:
    uVar1 = 1;
    *(undefined4 *)(param_1 + 0x34) = 1;
  }
  else {
    pcVar10 = *(code **)(param_1 + 0x48);
    if (pcVar10 != (code *)0x0 && uVar8 == uVar9) {
LAB_0002efa8:
      uVar3 = *(uint *)(param_1 + 0x44);
      if (uVar3 < uVar4) {
        uVar1 = (*pcVar10)(*(undefined4 *)(param_1 + 0x40),uVar3,uVar4 - uVar3);
        uVar8 = *(uint *)(param_1 + 4);
        pcVar6 = *(code **)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x40) = uVar1;
      }
      *(uint *)(param_1 + 0x44) = uVar8;
      if (pcVar6 == (code *)0x0) goto LAB_0002efc0;
    }
    iVar2 = *(int *)(param_1 + 0x80);
    iVar5 = iVar7;
    if ((iVar2 != 0) && (iVar2 < *(int *)(param_1 + 8))) {
      if (uVar9 == uVar8) {
        ffio_set_buf_size(param_1);
        iVar5 = *(int *)(param_1 + 0x80);
        uVar9 = *(uint *)(param_1 + 4);
        *(uint *)(param_1 + 0x44) = uVar9;
        if (iVar7 < iVar5) goto LAB_0002efee;
        pcVar6 = *(code **)(param_1 + 0x18);
        if (pcVar6 == (code *)0x0) goto LAB_0002efc0;
      }
      else {
        if (iVar7 < iVar2) {
LAB_0002efee:
          av_log(0,0,"Assertion %s failed at %s:%d\n","len >= s->orig_buffer_size",
                 "libavformat/aviobuf.c",0x1c9);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        iVar5 = iVar2;
      }
    }
    iVar7 = (*pcVar6)(*(undefined4 *)(param_1 + 0x14),uVar9,iVar5);
    if (iVar7 < 1) {
      uVar1 = 1;
      if (iVar7 != 0) {
        *(int *)(param_1 + 0x4c) = iVar7;
      }
      *(undefined4 *)(param_1 + 0x34) = 1;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x34);
      *(uint *)(param_1 + 0xc) = uVar9;
      uVar12 = VectorShiftRight(CONCAT44(iVar7,iVar7),0x20);
      *(uint *)(param_1 + 0x10) = iVar7 + uVar9;
      uVar11 = VectorAdd(*(undefined8 *)(param_1 + 0x28),uVar12,8);
      uVar12 = VectorAdd(*(undefined8 *)(param_1 + 0x70),uVar12,8);
      *(undefined8 *)(param_1 + 0x28) = uVar11;
      *(undefined8 *)(param_1 + 0x70) = uVar12;
    }
  }
  return uVar1;
}
