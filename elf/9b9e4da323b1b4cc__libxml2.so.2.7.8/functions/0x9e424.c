// 功能：实现 xmlTextWriterWriteBinHex：设置、写入或发送数据；调用 xmlListFront、xmlLinkGetData、FUN_0009dff4、xmlOutputBufferWrite，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlTextWriterWriteBinHex
// 地址：0x9e424
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterWriteBinHex(int *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;

  if ((((param_1 != (int *)0x0) && (param_2 != 0)) && (-1 < param_3)) && (-1 < param_4)) {
    iVar2 = xmlListFront(param_1[1]);
    if ((iVar2 == 0) || (iVar2 = xmlLinkGetData(), iVar2 == 0)) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0009dff4(param_1,iVar2);
      if (iVar2 < 0) {
        return -1;
      }
    }
    if (param_1[4] != 0) {
      param_1[5] = 0;
    }
    iVar7 = *param_1;
    if (iVar7 != 0) {
      pbVar6 = (byte *)(param_2 + param_3);
      iVar5 = 0;
      while (pbVar6 != (byte *)(param_2 + param_4 + param_3)) {
        iVar3 = xmlOutputBufferWrite(iVar7,1,(*pbVar6 >> 4) + 0xd6dc8);
        if (iVar3 == -1) {
          return -1;
        }
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        iVar4 = xmlOutputBufferWrite(iVar7,1,(bVar1 & 0xf) + 0xd6dc8);
        if (iVar4 == -1) {
          return -1;
        }
        iVar5 = iVar5 + iVar3 + iVar4;
      }
      if (-1 < iVar5) {
        return iVar2 + iVar5;
      }
    }
  }
  return -1;
}
