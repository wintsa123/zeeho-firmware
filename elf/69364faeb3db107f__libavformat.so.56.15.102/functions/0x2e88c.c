// 功能：实现 avio_r8：中止执行流程或报告断言失败；调用 ffio_set_buf_size、av_log、abort、VectorShiftRight、VectorAdd，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0002e89c，根据条件分支处理。
// 名称：avio_r8
// 地址：0x2e88c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined1 avio_r8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  code *pcVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;

  puVar7 = *(undefined1 **)(param_1 + 0xc);
  puVar4 = *(undefined1 **)(param_1 + 0x10);
  if (puVar7 < puVar4) goto LAB_0002e89c;
  iVar5 = *(int *)(param_1 + 0x3c);
  puVar9 = *(undefined1 **)(param_1 + 4);
  iVar8 = *(int *)(param_1 + 8);
  if (iVar5 == 0) {
    iVar5 = 0x8000;
  }
  pcVar6 = *(code **)(param_1 + 0x18);
  if (iVar5 + ((int)puVar4 - (int)puVar9) < iVar8) {
    iVar8 = iVar8 - ((int)puVar4 - (int)puVar9);
    puVar7 = puVar4;
  }
  else {
    puVar7 = puVar9;
  }
  if (pcVar6 == (code *)0x0) {
    *(undefined4 *)(param_1 + 0x34) = 1;
    return 0;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    return 0;
  }
  if (*(code **)(param_1 + 0x48) == (code *)0x0 || puVar9 != puVar7) {
LAB_0002e8e6:
    iVar2 = *(int *)(param_1 + 0x80);
    iVar5 = iVar8;
    if ((iVar2 != 0) && (iVar2 < *(int *)(param_1 + 8))) {
      if (puVar7 == puVar9) {
        ffio_set_buf_size(param_1);
        iVar5 = *(int *)(param_1 + 0x80);
        puVar7 = *(undefined1 **)(param_1 + 4);
        *(undefined1 **)(param_1 + 0x44) = puVar7;
        if (iVar8 < iVar5) goto LAB_0002e992;
        pcVar6 = *(code **)(param_1 + 0x18);
        if (pcVar6 == (code *)0x0) goto LAB_0002e966;
      }
      else {
        if (iVar8 < iVar2) {
LAB_0002e992:
          av_log(0,0,"Assertion %s failed at %s:%d\n","len >= s->orig_buffer_size",
                 "libavformat/aviobuf.c",0x1c9);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        iVar5 = iVar2;
      }
    }
    iVar8 = (*pcVar6)(*(undefined4 *)(param_1 + 0x14),puVar7,iVar5);
    if (iVar8 < 1) {
      if (iVar8 != 0) {
        *(int *)(param_1 + 0x4c) = iVar8;
      }
      *(undefined4 *)(param_1 + 0x34) = 1;
      puVar7 = *(undefined1 **)(param_1 + 0xc);
      puVar4 = *(undefined1 **)(param_1 + 0x10);
    }
    else {
      *(undefined1 **)(param_1 + 0xc) = puVar7;
      puVar4 = puVar7 + iVar8;
      *(undefined1 **)(param_1 + 0x10) = puVar4;
      uVar11 = VectorShiftRight(CONCAT44(iVar8,iVar8),0x20);
      uVar10 = VectorAdd(*(undefined8 *)(param_1 + 0x28),uVar11,8);
      uVar11 = VectorAdd(*(undefined8 *)(param_1 + 0x70),uVar11,8);
      *(undefined8 *)(param_1 + 0x28) = uVar10;
      *(undefined8 *)(param_1 + 0x70) = uVar11;
    }
  }
  else {
    puVar3 = *(undefined1 **)(param_1 + 0x44);
    if (puVar4 <= puVar3) {
      *(undefined1 **)(param_1 + 0x44) = puVar9;
      goto LAB_0002e8e6;
    }
    uVar1 = (**(code **)(param_1 + 0x48))
                      (*(undefined4 *)(param_1 + 0x40),puVar3,(int)puVar4 - (int)puVar3);
    puVar9 = *(undefined1 **)(param_1 + 4);
    pcVar6 = *(code **)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x40) = uVar1;
    *(undefined1 **)(param_1 + 0x44) = puVar9;
    if (pcVar6 != (code *)0x0) goto LAB_0002e8e6;
LAB_0002e966:
    puVar7 = *(undefined1 **)(param_1 + 0xc);
    puVar4 = *(undefined1 **)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x34) = 1;
  }
  if (puVar4 <= puVar7) {
    return 0;
  }
LAB_0002e89c:
  *(undefined1 **)(param_1 + 0xc) = puVar7 + 1;
  return *puVar7;
}
