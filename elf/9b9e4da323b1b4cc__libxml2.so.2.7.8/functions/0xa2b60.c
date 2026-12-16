// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlFindCharEncodingHandler、__xmlSimpleError、xmlBufferCreate、xmlCharEncOutFunc、xmlCharEncCloseFunc，使用字符串 "unknown encoding %s "，并访问全局量 LAB_000a2bb6，根据条件分支处理。
// 名称：FUN_000a2b60
// 地址：0xa2b60
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000a2b60(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;

  if ((param_2 == 0) || (*(int *)(param_1 + 0xc) != 0)) {
LAB_000a2bb6:
    uVar2 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x14) != 0) {
      return 0;
    }
    iVar3 = param_2;
    uVar4 = xmlFindCharEncodingHandler(param_2);
    iVar1 = (int)uVar4;
    *(int *)(param_1 + 0xc) = iVar1;
    if (iVar1 == 0) {
      __xmlSimpleError(7,0x57b,0,"unknown encoding %s\n",param_2,iVar3);
    }
    else {
      iVar3 = xmlBufferCreate(iVar1,(int)((ulonglong)uVar4 >> 0x20),iVar1);
      *(int *)(param_1 + 0x14) = iVar3;
      if (iVar3 != 0) {
        xmlCharEncOutFunc(*(undefined4 *)(param_1 + 0xc),iVar3,0);
        goto LAB_000a2bb6;
      }
      xmlCharEncCloseFunc(*(undefined4 *)(param_1 + 0xc));
      FUN_000a29ae("creating encoding buffer");
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
