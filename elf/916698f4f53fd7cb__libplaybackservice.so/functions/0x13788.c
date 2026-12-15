// 功能：实现 name：处理相关业务逻辑；调用 PlayerService::name，使用字符串 "PlayerService"，返回处理结果。
// 名称：name
// 地址：0x13788
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* PlayerService::name() */

char * PlayerService::name(void)

{
  return "PlayerService";
}
