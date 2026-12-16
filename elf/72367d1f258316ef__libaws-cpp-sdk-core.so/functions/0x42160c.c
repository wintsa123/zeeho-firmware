// 功能：把签名结果中的 query_params 属性列表应用到 HTTP 请求路径：解析原请求路径 URI 与查询参数，将各 name/value 参数插入 URI 构建器并重建请求路径，出错返回 -1 并清理临时对象。
// 名称：FUN_0042160c
// 地址：0x42160c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042160c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 uStack_130;
  undefined1 auStack_12c [8];
  undefined1 auStack_124 [20];
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined1 *local_f4;
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [92];
  undefined1 auStack_84 [24];
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_20;
  uint local_1c;
  uint local_18;
  undefined4 local_14;

  local_20 = 0;
  local_15c = param_3;
  local_158 = param_2;
  local_154 = param_1;
  aws_signing_result_get_property_list(param_3,g_aws_http_query_params_property_list_name,&local_20)
  ;
  if (local_20 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = 0xffffffff;
    local_1c = FUN_004212c4(local_20);
    memset(auStack_84,0,100);
    memset(auStack_e8,0,100);
    memset(&local_110,0,0x28);
    memset(auStack_124,0,0x14);
    aws_http_message_get_request_path(local_158,auStack_12c);
    iVar1 = aws_uri_init_parse(auStack_84,local_154,auStack_12c);
    if (((iVar1 == 0) && (iVar1 = FUN_00420f30(auStack_124,local_154,10,0x10), iVar1 == 0)) &&
       (iVar1 = aws_uri_query_string_params(auStack_84,auStack_124), iVar1 == 0)) {
      local_100 = local_44;
      uStack_fc = uStack_40;
      local_108 = local_38;
      uStack_104 = uStack_34;
      local_f8 = local_3c;
      local_110 = local_6c;
      uStack_10c = uStack_68;
      local_f4 = auStack_124;
      for (local_18 = 0; local_18 < local_1c; local_18 = local_18 + 1) {
        iVar1 = FUN_0042138c(local_20,&local_13c,local_18);
        if (iVar1 != 0) goto LAB_00421828;
        aws_byte_cursor_from_string(&local_168,local_13c);
        local_14c = local_168;
        uStack_148 = uStack_164;
        aws_byte_cursor_from_string(&local_168,local_138);
        local_144 = local_168;
        uStack_140 = uStack_164;
        FUN_004211c8(auStack_124,&local_14c);
      }
      iVar1 = aws_uri_init_from_builder_options(auStack_e8,local_154,&local_110);
      if (iVar1 == 0) {
        aws_byte_cursor_from_buf(&local_134,auStack_e0);
        iVar1 = aws_http_message_set_request_path(local_158,local_134,uStack_130);
        if (iVar1 == 0) {
          local_14 = 0;
        }
      }
    }
LAB_00421828:
    FUN_0042114e(auStack_124);
    aws_uri_clean_up(auStack_e8);
    aws_uri_clean_up(auStack_84);
  }
  return local_14;
}
