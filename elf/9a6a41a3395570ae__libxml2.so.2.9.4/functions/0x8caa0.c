// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlNodeGetBase、xmlBuildURI、xmlDictLookup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008caa0
// 地址：0x8caa0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008caa0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = xmlNodeGetBase(*(undefined4 *)(param_3 + 0x20),param_3);
  if (iVar1 == 0) {
    iVar2 = xmlBuildURI(param_2,*(undefined4 *)(*(int *)(param_3 + 0x20) + 0x48));
  }
  else {
    iVar2 = xmlBuildURI(param_2,iVar1);
    (*xmlFree)(iVar1);
  }
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = xmlDictLookup(param_1,iVar2,0xffffffff);
    (*xmlFree)(iVar2);
  }
  return uVar3;
}
