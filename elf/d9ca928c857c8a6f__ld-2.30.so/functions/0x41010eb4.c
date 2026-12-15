// 功能：实现 _dl_catch_exception：处理相关业务逻辑；调用 FUN_41012090，操作全局量 DAT_41029928，根据条件分支处理，读写参数对象字段。
// 名称：_dl_catch_exception
// 地址：0x41010eb4
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _dl_catch_exception(undefined8 *param_1,code *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_19c;
  undefined8 *local_198;
  undefined4 *local_194;
  undefined1 auStack_190 [392];

  uVar1 = DAT_41029928;
  local_194 = &local_19c;
  DAT_41029928 = &local_198;
  local_198 = param_1;
  iVar2 = FUN_41012090(auStack_190,0);
  if (iVar2 == 0) {
    (*param_2)(param_3);
    *param_1 = 0;
    DAT_41029928 = (undefined8 **)uVar1;
    *(undefined8 *)((int)param_1 + 4) = 0;
    local_19c = 0;
  }
  else {
    DAT_41029928 = (undefined8 **)uVar1;
  }
  return local_19c;
}
