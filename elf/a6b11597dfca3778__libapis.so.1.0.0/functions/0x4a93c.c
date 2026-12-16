// 功能：CmdSocketClient：读取 WallpaperPath。
// 名称：getWallpaperPath
// 地址：0x4a93c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::getWallpaperPath(std::__cxx11::string const&,
   std::__cxx11::string const&) */

string * apis::socket_l::CmdSocketClient::getWallpaperPath(string *param_1,string *param_2)

{
  int param4;
  undefined4 *in_r2;
  undefined4 *in_r3;
  char local_118 [260];

  param4 = __gnu_cxx::__stoa<long,int,char,int>(strtol,"stoi",(char *)*in_r2,(uint *)0x0,10);
  local_118[0] = '\0';
  local_118[1] = '\0';
  local_118[2] = '\0';
  local_118[3] = '\0';
  memset(local_118 + 4,0,0xfc);
  snprintf(local_118,0x100,"%s/%d.zip",(char *)*in_r3,param4);
  FUN_0004a700(param_1,local_118);
  return param_1;
}
