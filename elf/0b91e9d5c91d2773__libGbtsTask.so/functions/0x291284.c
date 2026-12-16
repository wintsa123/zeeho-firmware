// 功能：实现 CsrHexStrToUint16：处理相关业务逻辑；调用 __stack_chk_fail，操作全局量 LAB_0029129e、LAB_00291318，根据条件分支处理，包含循环遍历。
// 名称：CsrHexStrToUint16
// 地址：0x291284
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHexStrToUint16(byte *param_1,short *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;

  iVar2 = __stack_chk_guard;
  *param_2 = 0;
  uVar6 = (uint)*param_1;
  if (uVar6 == 0x30) {
    uVar6 = (uint)param_1[1];
    if (uVar6 - 0x61 < 0x1a) {
      iVar7 = uVar6 - 0x78;
    }
    else {
      iVar7 = uVar6 - 0x58;
    }
    if (iVar7 == 0) {
      uVar6 = (uint)param_1[2];
      param_1 = param_1 + 2;
      goto LAB_0029129e;
    }
  }
  else {
LAB_0029129e:
    if (9 < uVar6 - 0x30) {
      if (uVar6 - 0x61 < 0x1a) {
        if (0x66 < uVar6) {
LAB_00291318:
          uVar3 = 0;
          goto LAB_002912e6;
        }
      }
      else if (5 < uVar6 - 0x41) goto LAB_00291318;
    }
  }
  pbVar8 = param_1 + -1;
  do {
    pbVar8 = pbVar8 + 1;
    bVar1 = *pbVar8;
    uVar6 = (uint)bVar1;
    if ((uVar6 - 0x30 & 0xff) < 10) {
      sVar5 = (short)(uVar6 - 0x30);
      sVar4 = *param_2 << 4;
    }
    else if (uVar6 - 0x61 < 0x1a) {
      if (0x66 < uVar6) break;
      sVar5 = bVar1 - 0x57;
      sVar4 = *param_2 << 4;
    }
    else {
      if (5 < uVar6 - 0x41) break;
      sVar5 = bVar1 - 0x37;
      sVar4 = *param_2 << 4;
    }
    *param_2 = sVar5 + sVar4;
  } while (pbVar8 != param_1 + 3);
  uVar3 = 1;
LAB_002912e6:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
