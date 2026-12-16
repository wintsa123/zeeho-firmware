// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 XML_ExternalEntityParserCreate、FUN_000127ac、XML_SetBase、FUN_00012930、free，根据条件分支处理，返回处理结果。
// 名称：FUN_000127f4
// 地址：0x127f4
// 组件：xmlwf
// 反编译器：Ghidra 12.2

undefined4 FUN_000127f4(undefined4 param_1,undefined4 param_2,int param_3,char *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_20;
  void *local_1c;
  undefined4 local_18;
  undefined1 *local_14;

  uVar1 = XML_ExternalEntityParserCreate(param_1,param_2,0);
  local_1c = (void *)0x0;
  local_18 = uVar1;
  local_14 = (undefined1 *)&local_20;
  if ((param_3 != 0) && (local_14 = (undefined1 *)&local_20, *param_4 != '/')) {
    local_14 = (undefined1 *)&local_20;
    param_4 = (char *)FUN_000127ac(param_3,param_4,&local_1c);
  }
  XML_SetBase(uVar1,param_4);
  iVar2 = FUN_00012930(param_4,0x12681,&local_18);
  if (iVar2 == 0) {
    local_20 = 0;
  }
  free(local_1c);
  XML_ParserFree(uVar1);
  return local_20;
}
