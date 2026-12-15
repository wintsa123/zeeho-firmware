// 功能：QCA6125 补丁 0x40904，按使能位更新时间和统计缓存，组装两字节 0x221 报告并触发 0x20000 事件。
// 名称：FUN_00105f84
// 地址：0x105f84
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x40904 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105f84(int param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined1 auStack_7c [8];
  int iStack_74;
  int iStack_6c;

  iVar10 = _DAT_00040b28;
  if ((int)((uint)*(byte *)(_DAT_00040b28 + 6) << 0x1c) < 0) {
    uVar6 = (*(code *)*_DAT_00040b2c)();
    *_DAT_00040b30 = uVar6;
  }
  iVar4 = _DAT_00040b34;
  if ((*(ushort *)(_DAT_00040b34 + 10) & 1) != 0) {
    func_0x00020c80(auStack_7c,0x68);
    func_0x00055434(auStack_7c,param_1,0x4f);
    (*(code *)*_DAT_00040b40)(_DAT_00040b3c,1,0,auStack_7c,0x65,_DAT_00040b38,0);
  }
  uVar13 = 0;
  bVar1 = *(byte *)(iVar10 + 0x15);
  iStack_74 = (int)(char)bVar1;
  uVar15 = (uint)*(byte *)(iVar10 + 0x16);
  do {
    iVar9 = _DAT_00040b44;
    iVar14 = (int)*(char *)(param_1 + uVar13);
    if (iVar14 != -0x7f) {
      cVar5 = (char)uVar13;
      iVar7 = (int)(char)(cVar5 + bVar1 * -2);
      iVar12 = (int)(char)(bVar1 * '\x02' + cVar5);
      if (iVar7 < 0) {
        if (uVar13 == 0) {
          iVar7 = iStack_74;
        }
        else {
          iVar7 = 0;
        }
      }
      if (0x4d < iVar12) {
        if (uVar13 < 0x4e) {
          iVar12 = 0x4e;
        }
        else {
          iVar12 = (int)(char)(cVar5 - bVar1);
        }
      }
      if ((iVar14 - *(char *)(param_1 + iVar7) < (int)uVar15) ||
         (iVar14 - *(char *)(param_1 + iVar12) < (int)uVar15)) {
        bVar2 = false;
        cVar5 = *(char *)(_DAT_00040b44 + uVar13);
        if (cVar5 == -0x7f) {
          iVar9 = (uVar13 >> 3) + _DAT_00040b48;
          *(byte *)(iVar9 + 1) = *(byte *)(iVar9 + 1) & ~(byte)(1 << (uVar13 & 7));
          *(undefined1 *)(_DAT_00040b4c + uVar13) = *(undefined1 *)(param_1 + uVar13);
        }
        else {
          iStack_6c = (uVar13 >> 3) + _DAT_00040b48;
          uVar8 = 1 << (uVar13 & 7);
          if ((*(byte *)(iStack_6c + 1) & uVar8) == 0) {
            *(byte *)(iStack_6c + 1) = *(byte *)(iStack_6c + 1) | (byte)uVar8;
            if ((int)uVar15 <= (int)cVar5 - (int)*(char *)(param_1 + uVar13)) {
              *(char *)(iVar9 + uVar13) = *(char *)(param_1 + uVar13);
            }
          }
          iVar14 = (int)*(char *)(param_1 + uVar13);
          cVar5 = *(char *)(_DAT_00040b4c + uVar13);
          iVar9 = (int)cVar5;
          iVar7 = iVar14 - iVar9;
          if (iVar7 < (int)uVar15) {
            if (iVar14 <= iVar9) {
              iVar7 = iVar9 - iVar14;
            }
            if (iVar7 < (int)uVar15) {
              cVar11 = *(char *)(param_1 + uVar13);
              if (iVar14 < iVar9) {
                cVar11 = cVar5;
              }
              *(char *)(_DAT_00040b44 + uVar13) = cVar11;
            }
          }
          else {
            bVar2 = true;
            *(char *)(_DAT_00040b44 + uVar13) = cVar5;
          }
          if (iVar9 <= *(char *)(param_1 + uVar13)) {
            cVar5 = *(char *)(param_1 + uVar13);
          }
          *(char *)(_DAT_00040b4c + uVar13) = cVar5;
          if (bVar2) goto LAB_00040a46;
        }
        if (*(char *)(_DAT_00040b44 + uVar13) < *(char *)(param_1 + uVar13)) {
          *(char *)(_DAT_00040b44 + uVar13) = *(char *)(param_1 + uVar13);
        }
      }
    }
LAB_00040a46:
    uVar13 = bVar1 + uVar13 & 0xff;
    if (0x4e < uVar13) {
      func_0x000559ec(param_1,0x4f,0x81);
      iVar9 = _DAT_00040b50;
      puVar3 = _DAT_00040b30;
      if ((*(ushort *)(_DAT_00040b50 + 0x14) <= *(ushort *)(iVar10 + 0x12)) ||
         (((_DAT_00040b30[1] != 0 && (*(char *)(_DAT_00040b54 + 0x1e) == '\0')) &&
          (iVar10 = (*(code *)*_DAT_00040b2c)(),
          _DAT_00040b58 < ((puVar3[1] - iVar10) + 8000U & 0xfffffff))))) {
        func_0x00055458();
        *(undefined2 *)(iVar9 + 0x14) = 0;
        func_0x00055434(_DAT_00040b5c,_DAT_00040b44,0x4f);
        func_0x00055464();
        func_0x000559ec(_DAT_00040b44,0x4f,0x81);
        func_0x000559ec(_DAT_00040b48,0xb,0xff);
        func_0x000559ec(_DAT_00040b4c,0x4f,0x81);
      }
      if ((*(ushort *)(iVar4 + 10) & 1) != 0) {
        (*(code *)*_DAT_00040b40)(_DAT_00040b68,1,0,_DAT_00040b64,2,_DAT_00040b60,0);
        (*(code *)*_DAT_00040b70)(*_DAT_00040b6c,0x20000);
      }
      return;
    }
  } while( true );
}
