// 功能：实现 xmlTextWriterEndCDATA：处理相关业务逻辑；调用 xmlListFront、xmlLinkGetData、xmlOutputBufferWriteString、xmlListPopFront，操作全局量 DAT_000e0368，根据条件分支处理。
// 名称：xmlTextWriterEndCDATA
// 地址：0xbaf74
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextWriterEndCDATA
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  if ((((param_1 == (undefined4 *)0x0) || (iVar1 = xmlListFront(param_1[1]), iVar1 == 0)) ||
      (iVar1 = xmlLinkGetData(), iVar1 == 0)) ||
     ((*(int *)(iVar1 + 4) != 6 ||
      (iVar1 = xmlOutputBufferWriteString(*param_1,&DAT_000e0368,extraout_r2,6,param_4), iVar1 < 0))
     )) {
    return -1;
  }
  xmlListPopFront(param_1[1]);
  return iVar1;
}
