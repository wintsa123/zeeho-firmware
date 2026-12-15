// 功能：实现 supportedWritingSystems：处理相关业务逻辑；调用 QRawFont::supportedWritingSystems、fontTable、QByteArray::reallocData、QPlatformFontDatabase::writingSystemsFromTrueTypeBits、QSupportedWritingSystems::supported，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：supportedWritingSystems
// 地址：0x41b5007c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::supportedWritingSystems() const */

void QRawFont::supportedWritingSystems(void)

{
  undefined4 *in_r0;
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *in_r1;
  uint uVar5;
  int iVar6;
  uint *local_38;
  QPlatformFontDatabase aQStack_34 [4];
  uint local_30 [6];

  *in_r0 = &QListData::shared_null;
  if (**(int **)in_r1 != 0) {
    fontTable((QRawFont *)&local_38,in_r1);
    if (0x56 < (int)local_38[1]) {
      if ((1 < *local_38) || (local_38[3] != 0x10)) {
        if (*local_38 == 0) {
          uVar5 = 2;
        }
        else {
          uVar5 = 0;
        }
        if (*(char *)((int)local_38 + 0xb) < '\0') {
          uVar5 = uVar5 | 1;
        }
        QByteArray::reallocData(&local_38,local_38[1] + 1,uVar5);
      }
      local_38 = (uint *)((int)local_38 + local_38[3] + 0x26);
      iVar6 = 0;
      puVar1 = local_30 + 2;
      do {
        if (iVar6 < 2) {
          uVar5 = local_38[10];
          local_30[iVar6] =
               uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
               uVar5 >> 0x18;
        }
        iVar6 = iVar6 + 1;
        local_38 = local_38 + 1;
        uVar5 = *local_38;
        *puVar1 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                  uVar5 >> 0x18;
        puVar1 = puVar1 + 1;
      } while (iVar6 != 4);
      iVar6 = 0;
      QPlatformFontDatabase::writingSystemsFromTrueTypeBits(aQStack_34,local_30 + 2,local_30);
      do {
        iVar2 = QSupportedWritingSystems::supported((QSupportedWritingSystems *)aQStack_34,iVar6);
        if (iVar2 != 0) {
          if (*(uint *)*in_r0 < 2) {
            puVar3 = (undefined4 *)QListData::append();
          }
          else {
            puVar3 = (undefined4 *)FUN_41b1752e();
          }
          piVar4 = operator_new(4);
          *piVar4 = iVar6;
          *puVar3 = piVar4;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != 0x22);
      QSupportedWritingSystems::~QSupportedWritingSystems((QSupportedWritingSystems *)aQStack_34);
    }
    FUN_41adc2cc(&local_38);
  }
  return;
}
