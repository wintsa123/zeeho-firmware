// 功能：实现 mxmlSaveFile：设置、写入或发送数据；调用 _mxml_global、FUN_00013e54、putc，操作全局量 LAB_00012f1c_1，根据条件分支处理，返回处理结果。
// 名称：mxmlSaveFile
// 地址：0x142f4
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

int mxmlSaveFile(undefined4 param_1,FILE *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  FILE *pFVar4;

  pFVar4 = param_2;
  uVar1 = _mxml_global();
  iVar2 = FUN_00013e54(param_1,param_2,param_3,&LAB_00012f1c_1,uVar1,pFVar4);
  if (iVar2 < 0) {
    iVar3 = -1;
  }
  else {
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = putc(10,param_2);
      iVar3 = iVar3 >> 0x1f;
    }
  }
  return iVar3;
}
