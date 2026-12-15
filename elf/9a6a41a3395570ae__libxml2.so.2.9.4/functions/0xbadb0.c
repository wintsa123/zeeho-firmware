// 功能：实现 xmlTextWriterEndPI：处理相关业务逻辑；调用 xmlListFront、xmlLinkGetData、xmlOutputBufferWriteString、xmlListPopFront，使用字符串 " "，并访问全局量 DAT_000d1f58，根据条件分支处理。
// 名称：xmlTextWriterEndPI
// 地址：0xbadb0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextWriterEndPI(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar3;

  if (param_1 != (undefined4 *)0x0) {
    iVar1 = xmlListFront(param_1[1]);
    if ((iVar1 == 0) || (iVar1 = xmlLinkGetData(), iVar1 == 0)) {
      return 0;
    }
    uVar3 = *(int *)(iVar1 + 4) - 4;
    if ((uVar3 < 2) &&
       (iVar1 = xmlOutputBufferWriteString(*param_1,&DAT_000d1f58,extraout_r2,uVar3,param_4),
       -1 < iVar1)) {
      if (param_1[4] != 0) {
        iVar2 = xmlOutputBufferWriteString(*param_1,"\n",extraout_r2_00,param_1[4],param_4);
        if (iVar2 < 0) {
          return -1;
        }
        iVar1 = iVar1 + iVar2;
      }
      xmlListPopFront(param_1[1]);
      return iVar1;
    }
  }
  return -1;
}
