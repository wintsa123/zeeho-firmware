// 功能：按长度解析 JSON：创建根节点，跳 BOM 和空白，调用 parse_value，按 require_null_terminated 检查结尾 NUL，设置 parse_end，失败清理节点并回写错误位置
// 名称：cJSON_ParseWithLengthOpts
// 地址：0x574ad8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_ParseWithLengthOpts(int param_1,uint param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint local_2c;
  int local_28;
  uint uStack_24;
  uint local_20;
  undefined4 local_1c;
  uint uStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  int local_c;

  uStack_24 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_20 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = 0;
  local_1c = 0;
  local_c = 0;
  uStack_18 = uStack_24;
  uStack_14 = local_20;
  if ((param_1 != 0) && (param_2 != 0)) {
    local_20 = 0;
    uStack_18 = DAT_006881e8;
    uStack_14 = DAT_006881ec;
    uStack_10 = DAT_006881f0;
    local_28 = param_1;
    uStack_24 = param_2;
    local_c = FUN_00573a50(&DAT_006881e8);
    if (local_c != 0) {
      uVar1 = FUN_00574a34(&local_28);
      uVar1 = FUN_005749b4(uVar1);
      iVar2 = FUN_00574eac(local_c,uVar1);
      if ((iVar2 != 0) &&
         ((param_4 == 0 ||
          ((FUN_005749b4(&local_28), local_20 < uStack_24 &&
           (*(char *)(local_20 + local_28) == '\0')))))) {
        if (param_3 != (int *)0x0) {
          *param_3 = local_28 + local_20;
        }
        return local_c;
      }
    }
  }
  if (local_c != 0) {
    cJSON_Delete(local_c);
  }
  if (param_1 != 0) {
    local_2c = 0;
    if (local_20 < uStack_24) {
      local_2c = local_20;
    }
    else if (uStack_24 != 0) {
      local_2c = uStack_24 - 1;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = param_1 + local_2c;
    }
  }
  return 0;
}
