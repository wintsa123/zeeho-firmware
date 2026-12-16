// 功能：内部函数：中止执行流程或报告断言失败；调用 ffio_set_buf_size、av_log、abort、VectorShiftRight、VectorAdd，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0002e554，根据条件分支处理。
// 名称：FUN_0002e4b8
// 地址：0x2e4b8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0002e4b8(int param_1)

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
  undefined8 uVar10;
  undefined8 uVar11;

  iVar5 = *(int *)(param_1 + 0x3c);
  uVar4 = *(uint *)(param_1 + 0x10);
  uVar8 = *(uint *)(param_1 + 4);
  if (iVar5 == 0) {
    iVar5 = 0x8000;
  }
  iVar7 = *(int *)(param_1 + 8);
  pcVar6 = *(code **)(param_1 + 0x18);
  if ((int)(iVar5 + (uVar4 - uVar8)) < iVar7) {
    iVar7 = iVar7 - (uVar4 - uVar8);
    uVar9 = uVar4;
  }
  else {
    uVar9 = uVar8;
  }
  if ((pcVar6 == (code *)0x0) && (uVar4 <= *(uint *)(param_1 + 0xc))) {
LAB_0002e554:
    *(undefined4 *)(param_1 + 0x34) = 1;
    return;
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    if (*(code **)(param_1 + 0x48) != (code *)0x0 && uVar8 == uVar9) {
      uVar3 = *(uint *)(param_1 + 0x44);
      if (uVar3 < uVar4) {
        uVar1 = (**(code **)(param_1 + 0x48))(*(undefined4 *)(param_1 + 0x40),uVar3,uVar4 - uVar3);
        uVar8 = *(uint *)(param_1 + 4);
        pcVar6 = *(code **)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x40) = uVar1;
      }
      *(uint *)(param_1 + 0x44) = uVar8;
    }
    if (pcVar6 == (code *)0x0) goto LAB_0002e554;
    iVar2 = *(int *)(param_1 + 0x80);
    iVar5 = iVar7;
    if ((iVar2 != 0) && (iVar2 < *(int *)(param_1 + 8))) {
      if (uVar9 == uVar8) {
        ffio_set_buf_size(param_1);
        iVar5 = *(int *)(param_1 + 0x80);
        uVar9 = *(uint *)(param_1 + 4);
        *(uint *)(param_1 + 0x44) = uVar9;
        if (iVar7 < iVar5) goto LAB_0002e5a4;
        pcVar6 = *(code **)(param_1 + 0x18);
        if (pcVar6 == (code *)0x0) goto LAB_0002e554;
      }
      else {
        if (iVar7 < iVar2) {
LAB_0002e5a4:
          av_log(0,0,"Assertion %s failed at %s:%d\n","len >= s->orig_buffer_size",
                 "libavformat/aviobuf.c",0x1c9);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        iVar5 = iVar2;
      }
    }
    iVar5 = (*pcVar6)(*(undefined4 *)(param_1 + 0x14),uVar9,iVar5);
    if (iVar5 < 1) {
      if (iVar5 != 0) {
        *(int *)(param_1 + 0x4c) = iVar5;
      }
      *(undefined4 *)(param_1 + 0x34) = 1;
      return;
    }
    *(uint *)(param_1 + 0xc) = uVar9;
    *(uint *)(param_1 + 0x10) = iVar5 + uVar9;
    uVar11 = VectorShiftRight(CONCAT44(iVar5,iVar5),0x20);
    uVar10 = VectorAdd(*(undefined8 *)(param_1 + 0x28),uVar11,8);
    uVar11 = VectorAdd(*(undefined8 *)(param_1 + 0x70),uVar11,8);
    *(undefined8 *)(param_1 + 0x28) = uVar10;
    *(undefined8 *)(param_1 + 0x70) = uVar11;
  }
  return;
}
