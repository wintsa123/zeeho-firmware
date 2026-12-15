// 功能：内部函数：作为内部辅助例程执行数据处理；调用 driver_CsrQueueMsgTake、FUN_0002aad4、driver_get_module、FUN_0002aae8、FUN_0002ac14，操作全局量 LAB_0002aeb2、LAB_0002aeda，根据条件分支处理。
// 名称：FUN_0002ad6c
// 地址：0x2ad6c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0002ad6c(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_r3;

  if (CsrH4Inst._80_4_ != 0) {
    return;
  }
  if (CsrH4Inst._12_4_ == 0) {
    if (CsrH4Inst[(ushort)CsrH4Inst._70_2_ + 0x10] == '\0') {
      CsrH4Inst._12_4_ = driver_CsrQueueMsgTake(0x145bd8);
    }
    else {
      CsrH4Inst._12_4_ = (uint)(ushort)CsrH4Inst._70_2_ * 0x18 + 0x145be4;
    }
  }
  if (CsrH4Inst._12_4_ == 0) {
    return;
  }
  uVar1 = FUN_0002aad4(*(undefined1 *)(CsrH4Inst._12_4_ + 0x14));
  iVar2 = driver_get_module();
  if (iVar2 == 0x8202) {
LAB_0002aeb2:
    iVar2 = 2;
    goto LAB_0002aeda;
  }
  if (0x8202 < iVar2) {
    if (iVar2 < 0x8413) {
      if (iVar2 < 0x8410) {
        if (iVar2 < 0x8208) {
          if ((iVar2 < 0x8206) && (iVar2 != 0x8204)) {
            if (0x8204 < iVar2) {
LAB_0002aeba:
              iVar2 = 2;
              goto LAB_0002aeda;
            }
LAB_0002aeae:
            iVar2 = 3;
            goto LAB_0002aeda;
          }
          goto LAB_0002aeb2;
        }
        uVar3 = iVar2 - 0x8301;
joined_r0x0002ae8c:
        if (2 < uVar3) goto LAB_0002aed2;
      }
    }
    else if (iVar2 != 0x8501) {
      if (iVar2 < 0x8502) {
        uVar3 = iVar2 - 0x8414;
        goto joined_r0x0002ae8c;
      }
      if (iVar2 != 0x8701) {
        if (iVar2 == 0x8702) goto LAB_0002aeae;
        if (iVar2 != 0x8601) goto LAB_0002aed2;
      }
    }
LAB_0002aed8:
    iVar2 = 5;
    goto LAB_0002aeda;
  }
  if (iVar2 < 0x800f) {
    if (iVar2 < 0x800c) {
      if (0x8008 < iVar2) {
        if (iVar2 < 0x800b) {
          iVar2 = 4;
          goto LAB_0002aeda;
        }
        goto LAB_0002aed2;
      }
      if (iVar2 < 0x8007) {
        if (iVar2 == 0x8000) {
          iVar2 = 3;
          goto LAB_0002aeda;
        }
        if ((iVar2 < 0x8000) || (0x8002 < iVar2)) goto LAB_0002aed2;
      }
    }
    iVar2 = 1;
  }
  else {
    if (iVar2 == 0x8101) {
      iVar2 = 6;
      goto LAB_0002aeda;
    }
    if (iVar2 < 0x8102) {
      if (iVar2 == 0x800f) goto LAB_0002aed8;
      if (iVar2 == 0x80f1) {
        iVar2 = 6;
        goto LAB_0002aeda;
      }
    }
    else {
      if (iVar2 == 0x8103) {
        iVar2 = 8;
        goto LAB_0002aeda;
      }
      if (iVar2 < 0x8103) {
        iVar2 = 7;
        goto LAB_0002aeda;
      }
      if (iVar2 == 0x8201) goto LAB_0002aeba;
    }
LAB_0002aed2:
    iVar2 = -1;
  }
LAB_0002aeda:
  if (iVar2 == 7) {
    FUN_0002aae8(CsrH4Inst,uVar1,CsrH4Inst._12_4_);
    return;
  }
  FUN_0002ac14(CsrH4Inst,uVar1,CsrH4Inst._12_4_,0x54c,in_r3);
  return;
}
