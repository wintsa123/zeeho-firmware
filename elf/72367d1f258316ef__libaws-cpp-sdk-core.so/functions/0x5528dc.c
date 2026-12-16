// 功能：端点标准库函数 uriEncode：对字符串参数做 URI 百分号编码；入参 param_1、param_2、param_3、param_4，返回处理结果。
// 名称：FUN_005528dc
// 地址：0x5528dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_005528dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  undefined4 local_14;

  local_14 = 0;
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0;
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50 = 0;
  local_40 = 0;
  local_38 = 0;
  local_60 = param_4;
  local_5c = param_3;
  local_58 = param_2;
  local_54 = param_1;
  uStack_3c = uStack_4c;
  uStack_34 = uStack_4c;
  iVar2 = FUN_00551fbc(param_2);
  if (iVar2 == 1) {
    iVar2 = aws_endpoints_argv_expect(local_54,local_5c,local_58,0,2,&local_50);
    if (iVar2 == 0) {
      iVar2 = aws_byte_buf_init(&local_30,local_54,10);
      if (iVar2 == 0) {
        iVar2 = aws_byte_buf_append_encoding_uri_param(&local_30,&uStack_48);
        if (iVar2 == 0) {
          *local_60 = 2;
          uVar4 = aws_string_new_from_buf(local_54,&local_30);
          puVar1 = local_60;
          aws_endpoints_owning_cursor_from_string(&local_70,uVar4);
          puVar1[2] = local_70;
          puVar1[3] = uStack_6c;
          puVar1[4] = uStack_68;
        }
        else {
          local_18 = (int *)aws_logger_get();
          if ((local_18 != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_18 + 4))(local_18,0x3c03), 1 < uVar3)) {
            (**(code **)*local_18)(local_18,2,0x3c03,"Failed to uri encode value.");
          }
          aws_byte_buf_clean_up(&local_30);
          local_14 = FUN_00551dfc(0x3c06);
        }
      }
      else {
        local_1c = (int *)aws_logger_get();
        if ((local_1c != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_1c + 4))(local_1c,0x3c03), 1 < uVar3)) {
          (**(code **)*local_1c)(local_1c,2,0x3c03,"Failed to resolve parameter to uri encode.");
        }
        local_14 = FUN_00551dfc(0x3c06);
      }
      goto LAB_00552a5e;
    }
  }
  local_20 = (int *)aws_logger_get();
  if ((local_20 != (int *)0x0) && (uVar3 = (**(code **)(*local_20 + 4))(local_20,0x3c03), 1 < uVar3)
     ) {
    (**(code **)*local_20)(local_20,2,0x3c03,"Failed to resolve parameter to uri encode.");
  }
  local_14 = FUN_00551dfc(0x3c06);
LAB_00552a5e:
  aws_endpoints_value_clean_up(&local_50);
  aws_byte_buf_clean_up(&local_30);
  return local_14;
}
