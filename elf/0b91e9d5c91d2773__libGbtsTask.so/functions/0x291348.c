// 功能：实现 CsrHexStrToUint32：处理相关业务逻辑；调用 __stack_chk_fail，操作全局量 LAB_00291362、LAB_002913da，根据条件分支处理，包含循环遍历。
// 名称：CsrHexStrToUint32
// 地址：0x291348
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHexStrToUint32(byte *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;

  iVar1 = __stack_chk_guard;
  *param_2 = 0;
  uVar4 = (uint)*param_1;
  if (uVar4 == 0x30) {
    uVar4 = (uint)param_1[1];
    if (uVar4 - 0x61 < 0x1a) {
      iVar3 = uVar4 - 0x78;
    }
    else {
      iVar3 = uVar4 - 0x58;
    }
    if (iVar3 == 0) {
      uVar4 = (uint)param_1[2];
      param_1 = param_1 + 2;
      goto LAB_00291362;
    }
  }
  else {
LAB_00291362:
    if (9 < uVar4 - 0x30) {
      if (uVar4 - 0x61 < 0x1a) {
        if (0x66 < uVar4) {
LAB_002913da:
          uVar2 = 0;
          goto LAB_002913b6;
        }
      }
      else if (5 < uVar4 - 0x41) goto LAB_002913da;
    }
  }
  pbVar6 = param_1 + -1;
  do {
    while( true ) {
      pbVar6 = pbVar6 + 1;
      uVar4 = (uint)*pbVar6;
      if (9 < (uVar4 - 0x30 & 0xff)) break;
      *param_2 = (uVar4 - 0x30) + *param_2 * 0x10;
      if (pbVar6 == param_1 + 7) goto LAB_002913b4;
    }
    if (uVar4 - 0x61 < 0x1a) {
      if (0x66 < uVar4) break;
      iVar3 = *param_2;
      iVar5 = uVar4 - 0x57;
    }
    else {
      if (5 < uVar4 - 0x41) break;
      iVar3 = *param_2;
      iVar5 = uVar4 - 0x37;
    }
    *param_2 = iVar5 + iVar3 * 0x10;
  } while (pbVar6 != param_1 + 7);
LAB_002913b4:
  uVar2 = 1;
LAB_002913b6:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
