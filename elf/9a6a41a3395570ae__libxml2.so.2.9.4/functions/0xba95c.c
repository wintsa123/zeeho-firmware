// 功能：实现 xmlTextWriterWriteBinHex：设置、写入或发送数据；调用 xmlListFront、xmlLinkGetData、FUN_000ba4a8、xmlOutputBufferWrite，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlTextWriterWriteBinHex
// 地址：0xba95c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextWriterWriteBinHex(int *param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar6;
  byte *pbVar5;
  int iVar7;
  int iVar8;
  uint uVar9;

  if ((param_2 != 0 && param_1 != (int *)0x0) && (-1 < (int)(param_3 | param_4))) {
    uVar9 = param_4;
    iVar1 = xmlListFront(param_1[1]);
    if ((iVar1 == 0) || (iVar1 = xmlLinkGetData(), iVar1 == 0)) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_000ba4a8(param_1,iVar1);
      if (iVar1 < 0) {
        return -1;
      }
    }
    if (param_1[4] != 0) {
      param_1[5] = 0;
    }
    iVar4 = 0;
    iVar7 = *param_1;
    if (iVar7 != 0) {
      if (param_4 == 0) {
        return iVar1;
      }
      iVar8 = 0;
      pbVar6 = (byte *)(param_2 + param_3);
      do {
        pbVar5 = pbVar6 + 1;
        iVar3 = xmlOutputBufferWrite(iVar7,1,(*pbVar6 >> 4) + 0xf6e88,iVar4,uVar9);
        if (iVar3 == -1) {
          return -1;
        }
        iVar2 = xmlOutputBufferWrite(iVar7,1,(*pbVar6 & 0xf) + 0xf6e88);
        iVar4 = iVar2 + 1;
        iVar8 = iVar8 + iVar3 + iVar2;
        if (iVar4 == 0) {
          return -1;
        }
        pbVar6 = pbVar5;
      } while ((byte *)(param_4 + param_3 + param_2) != pbVar5);
      if (-1 < iVar8) {
        return iVar1 + iVar8;
      }
    }
  }
  return -1;
}
