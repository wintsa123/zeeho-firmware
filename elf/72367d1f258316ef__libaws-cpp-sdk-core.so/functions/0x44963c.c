// 功能：为经代理发送的请求重写 URI：解析原请求路径，提取 path/query，按代理配置的 scheme、authority 和目标主机重建绝对 URI，设置回请求路径；若为 CONNECT 风格请求则去掉末尾斜杠
// 名称：aws_http_rewrite_uri_for_proxy_request
// 地址：0x44963c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_rewrite_uri_for_proxy_request(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 *local_128;
  undefined4 local_124;
  int local_11c;
  int local_118;
  undefined4 local_114;
  undefined *puStack_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 local_104;
  undefined4 uStack_100;
  undefined4 local_fc;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined1 auStack_ec [100];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 local_14;

  local_14 = 0xffffffff;
  local_128 = param_2;
  local_124 = param_1;
  memset(auStack_80,0,100);
  memset(auStack_88,0,8);
  iVar1 = aws_http_message_get_request_path(local_124,auStack_88);
  if ((iVar1 == 0) && (iVar1 = aws_uri_init_parse(auStack_ec,*local_128,auStack_88), iVar1 == 0)) {
    local_18 = (undefined4 *)aws_uri_path(auStack_ec);
    local_1c = (undefined4 *)aws_uri_query_string(auStack_ec);
    memset(&local_114,0,0x28);
    local_114 = 4;
    puStack_110 = &DAT_005afffc;
    local_10c = *local_18;
    uStack_108 = local_18[1];
    aws_byte_cursor_from_string(&local_130,local_128[9]);
    local_104 = local_130;
    uStack_100 = uStack_12c;
    local_fc = local_128[10];
    local_f4 = *local_1c;
    uStack_f0 = local_1c[1];
    iVar1 = aws_uri_init_from_builder_options(auStack_80,*local_128,&local_114);
    if (iVar1 == 0) {
      aws_byte_cursor_from_array(&local_11c,local_74,local_78);
      iVar1 = FUN_00449590(local_124);
      if (((iVar1 != 0) && (local_11c != 0)) && (*(char *)(local_11c + -1 + local_118) == '/')) {
        local_11c = local_11c + -1;
      }
      iVar1 = aws_http_message_set_request_path(local_124,local_11c,local_118);
      if (iVar1 == 0) {
        local_14 = 0;
      }
    }
  }
  aws_uri_clean_up(auStack_80);
  aws_uri_clean_up(auStack_ec);
  return local_14;
}
