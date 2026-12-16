// 功能：实现 string_to_uuid：处理相关业务逻辑；调用 __isoc99_sscanf，使用字符串 "%08x-%04hx-%04hx-%04hx-%08x%04hx"，读写参数对象字段。
// 名称：string_to_uuid
// 地址：0x10c70
// 组件：libbt_util.so
// 反编译器：Ghidra 12.2

void string_to_uuid(undefined4 param_1,uint *param_2)

{
  ushort local_20;
  ushort local_1e;
  ushort local_1c;
  ushort local_1a;
  uint local_18;
  uint local_14;

  __isoc99_sscanf(param_1,"%08x-%04hx-%04hx-%04hx-%08x%04hx",&local_18,&local_20,&local_1e,&local_1c
                  ,&local_14,&local_1a);
  *param_2 = local_18 << 0x18 | (local_18 >> 8 & 0xff) << 0x10 | (local_18 >> 0x10 & 0xff) << 8 |
             local_18 >> 0x18;
  *(ushort *)(param_2 + 1) = local_20 << 8 | local_20 >> 8;
  *(ushort *)((int)param_2 + 6) = local_1e << 8 | local_1e >> 8;
  *(ushort *)(param_2 + 2) = local_1c << 8 | local_1c >> 8;
  *(uint *)((int)param_2 + 10) =
       local_14 << 0x18 | (local_14 >> 8 & 0xff) << 0x10 | (local_14 >> 0x10 & 0xff) << 8 |
       local_14 >> 0x18;
  *(ushort *)((int)param_2 + 0xe) = local_1a << 8 | local_1a >> 8;
  return;
}
