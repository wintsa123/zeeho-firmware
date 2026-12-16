// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00075afc、xmlStrcat、FUN_00076430，操作全局量 DAT_000b50b7、DAT_000b50b8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000766b0
// 地址：0x766b0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000766b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_1c;
  undefined4 uStack_18;

  local_1c = 0;
  uStack_18 = param_3;
  uVar1 = FUN_00075afc(param_2);
  uVar1 = xmlStrcat(*param_1,uVar1);
  *param_1 = uVar1;
  uVar1 = xmlStrcat(uVar1,&DAT_000b50b7);
  *param_1 = uVar1;
  uVar2 = FUN_00076430(&local_1c,param_2);
  uVar1 = xmlStrcat(uVar1,uVar2);
  *param_1 = uVar1;
  uVar1 = xmlStrcat(uVar1,&DAT_000b50b8);
  *param_1 = uVar1;
  if (local_1c != 0) {
    (*xmlFree)();
  }
  return *param_1;
}
