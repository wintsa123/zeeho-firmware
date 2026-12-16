// 功能：实现 xmlTextWriterEndDTDAttlist：处理相关业务逻辑；调用 xmlListFront、xmlLinkGetData、xmlOutputBufferWriteString、xmlListPopFront，使用字符串 " "，并访问全局量 DAT_000b10a2，根据条件分支处理。
// 名称：xmlTextWriterEndDTDAttlist
// 地址：0x9efd0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterEndDTDAttlist
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar2;
  int iVar3;

  if ((((param_1 == (undefined4 *)0x0) || (iVar3 = xmlListFront(param_1[1]), iVar3 == 0)) ||
      (iVar3 = xmlLinkGetData(), iVar3 == 0)) ||
     ((uVar2 = *(int *)(iVar3 + 4) - 0xb, 1 < uVar2 ||
      (iVar3 = xmlOutputBufferWriteString(*param_1,&DAT_000b10a2,extraout_r2,uVar2,param_4),
      iVar3 < 0)))) {
LAB_0009efd6:
    iVar3 = -1;
  }
  else {
    if (param_1[4] != 0) {
      iVar1 = xmlOutputBufferWriteString(*param_1,"\n",extraout_r2_00,param_1[4],param_4);
      if (iVar1 < 0) goto LAB_0009efd6;
      iVar3 = iVar3 + iVar1;
    }
    xmlListPopFront(param_1[1]);
  }
  return iVar3;
}
