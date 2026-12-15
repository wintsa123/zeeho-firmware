// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000789c4、xmlStrdup、xmlStrcat、FUN_00075b20、FUN_0007824c，使用字符串 "%s:"，根据条件分支处理。
// 名称：FUN_000791c8
// 地址：0x791c8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000791c8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  int local_24 [2];

  local_24[0] = 0;
  FUN_000789c4(local_24,param_3,param_4);
  uVar1 = xmlStrdup("%s: ");
  uVar1 = xmlStrcat(uVar1,param_5);
  iVar2 = xmlStrcat(uVar1,".\n");
  if ((param_4 == 0) && (param_3 != 0)) {
    param_4 = FUN_00075b20(param_3);
  }
  FUN_0007824c(param_1,param_4,param_2,iVar2,local_24[0],param_6,param_7,param_8);
  if (local_24[0] != 0) {
    (*xmlFree)();
    local_24[0] = 0;
  }
  if (iVar2 != 0) {
    (*xmlFree)(iVar2);
  }
  return;
}
