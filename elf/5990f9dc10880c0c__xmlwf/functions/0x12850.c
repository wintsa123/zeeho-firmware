// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 XML_ExternalEntityParserCreate、FUN_000127ac、XML_SetBase、FUN_000126b0、free，根据条件分支处理，返回处理结果。
// 名称：FUN_00012850
// 地址：0x12850
// 组件：xmlwf
// 反编译器：Ghidra 12.2

undefined4 FUN_00012850(undefined4 param_1,undefined4 param_2,int param_3,char *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *local_14;

  uVar1 = XML_ExternalEntityParserCreate(param_1,param_2,0);
  local_14 = (void *)0x0;
  if ((param_3 != 0) && (*param_4 != '/')) {
    param_4 = (char *)FUN_000127ac(param_3,param_4,&local_14);
  }
  XML_SetBase(uVar1,param_4);
  uVar2 = FUN_000126b0(param_4,uVar1);
  free(local_14);
  XML_ParserFree(uVar1);
  return uVar2;
}
