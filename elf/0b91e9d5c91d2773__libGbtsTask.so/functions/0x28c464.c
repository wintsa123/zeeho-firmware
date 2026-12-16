// 功能：实现 CsrBtUtilSdpExtractUint：查询、读取或获取所需数据；调用 CsrBtUtilSdpExtractDataElementSequence、__stack_chk_fail，操作全局量 LAB_0028c4fa、LAB_0028c4c4，根据条件分支处理，包含循环遍历。
// 名称：CsrBtUtilSdpExtractUint
// 地址：0x28c464
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdpExtractUint(int param_1,uint param_2,uint *param_3,short *param_4,char param_5)

{
  byte bVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  short sVar7;
  uint uVar8;
  ushort local_32;
  int local_30;
  int local_2c;

  uVar8 = 0;
  local_30 = 0;
  local_2c = __stack_chk_guard;
  if (param_5 == '\x01') {
    bVar2 = false;
    uVar6 = param_2;
    while (iVar4 = CsrBtUtilSdpExtractDataElementSequence(param_1 + uVar8,uVar6,&local_30,&local_32)
          , iVar4 != 0) {
      uVar8 = uVar8 + local_32 & 0xffff;
      if (param_2 <= uVar8) goto LAB_0028c4fa;
      bVar2 = true;
      uVar6 = param_2 - uVar8 & 0xffff;
    }
    if (bVar2) {
LAB_0028c4fa:
      if (local_30 == 0) {
        sVar3 = 0;
        sVar7 = 0;
        goto LAB_0028c4c4;
      }
    }
  }
  if (uVar8 < param_2) {
    bVar1 = *(byte *)(param_1 + uVar8);
    bVar5 = bVar1 & 0xef;
    if (bVar1 == 0x28 || bVar5 == 8) {
      sVar7 = 2;
      sVar3 = 1;
      *param_3 = (uint)*(byte *)(param_1 + uVar8 + 1);
    }
    else {
      sVar7 = 0;
      if (bVar5 == 9) {
        sVar7 = 3;
        sVar3 = 1;
        *param_3 = (uint)CONCAT11(*(undefined1 *)(param_1 + uVar8 + 1),
                                  *(undefined1 *)(param_1 + uVar8 + 2));
      }
      else {
        if (bVar5 == 10) {
          sVar7 = 5;
        }
        else {
          if (bVar1 != 0x1c) {
            sVar3 = sVar7;
            goto LAB_0028c4c4;
          }
          sVar7 = 0x11;
        }
        param_1 = param_1 + uVar8;
        sVar3 = 1;
        *param_3 = (uint)*(byte *)(param_1 + 2) << 0x10 | (uint)*(byte *)(param_1 + 3) << 8 |
                   (uint)*(byte *)(param_1 + 4) | (uint)*(byte *)(param_1 + 1) << 0x18;
      }
    }
  }
  else {
    sVar7 = 0;
    sVar3 = sVar7;
  }
LAB_0028c4c4:
  iVar4 = __stack_chk_guard;
  *param_4 = (short)uVar8 + sVar7;
  if (local_2c != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sVar3);
  }
  return;
}
