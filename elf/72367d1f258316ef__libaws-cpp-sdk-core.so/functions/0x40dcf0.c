// 功能：检查查询参数列表是否包含禁止在签名时出现的 AWS 授权参数，若发现则记录日志并报错 0x1803。
// 名称：FUN_0040dcf0
// 地址：0x40dcf0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040dcf0(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int local_30;
  uint local_2c;
  undefined4 local_28;
  int *local_1c;
  uint local_18;
  uint local_14;

  local_18 = FUN_0040c384(param_1);
  local_14 = 0;
  while( true ) {
    if (local_18 <= local_14) {
      return 0;
    }
    memset(&local_2c,0,0x10);
    FUN_0040c44c(param_1,&local_2c,local_14);
    local_30 = 0;
    aws_hash_table_find(&DAT_006893e4,&local_2c,&local_30);
    if (local_30 != 0) break;
    local_14 = local_14 + 1;
  }
  local_1c = (int *)aws_logger_get();
  if ((local_1c != (int *)0x0) && (uVar1 = (**(code **)(*local_1c + 4))(local_1c,0x1803), 1 < uVar1)
     ) {
    (**(code **)*local_1c)
              (local_1c,2,0x1803,
               "AWS authorization query param \"%.*s\" found in request while signing",
               local_2c & ~((int)local_2c >> 0x1f),local_28);
  }
  uVar2 = FUN_0040bd84(0x1803);
  return uVar2;
}
