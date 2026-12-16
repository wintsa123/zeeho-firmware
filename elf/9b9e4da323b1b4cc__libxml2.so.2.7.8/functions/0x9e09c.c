// 功能：实现 xmlTextWriterWriteRawLen：设置、写入或发送数据；调用 FUN_0009d138、FUN_0009d174、xmlListFront、xmlLinkGetData、FUN_0009dff4，使用字符串 "xmlTextWriterWriteRawLen : invalid writer! "，根据条件分支处理，返回处理结果。
// 名称：xmlTextWriterWriteRawLen
// 地址：0x9e09c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterWriteRawLen(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == (undefined4 *)0x0) {
    FUN_0009d138(1,"xmlTextWriterWriteRawLen : invalid writer!\n");
  }
  else if ((param_2 == 0) || (param_3 < 0)) {
    FUN_0009d174(param_1,1,"xmlTextWriterWriteRawLen : invalid content!\n",param_4,param_4);
  }
  else {
    iVar1 = xmlListFront(param_1[1]);
    iVar3 = 0;
    if (iVar1 != 0) {
      uVar2 = xmlLinkGetData();
      iVar3 = FUN_0009dff4(param_1,uVar2);
      if (iVar3 < 0) {
        return -1;
      }
    }
    if (param_1[4] != 0) {
      param_1[5] = 0;
    }
    iVar1 = xmlOutputBufferWrite(*param_1,param_3,param_2);
    if (-1 < iVar1) {
      return iVar1 + iVar3;
    }
  }
  return -1;
}
