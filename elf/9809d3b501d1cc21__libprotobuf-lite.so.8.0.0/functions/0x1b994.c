// 功能：调用 fprintf 向文件流写入格式化内容；调用 fflush 刷新流缓冲区。
// 名称：DefaultLogHandler
// 地址：0x1b994
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::DefaultLogHandler(google::protobuf::LogLevel, char const*, int,
   std::__cxx11::string const&) */

void google::protobuf::internal::DefaultLogHandler
               (int param_1,char *param_2,int param_3,undefined4 *param_4)

{
  fprintf(stderr,"[libprotobuf %s %s:%d] %s\n",(&PTR_DAT_00036c80)[param_1],param_2,param_3,
          (char *)*param_4);
  fflush(stderr);
  return;
}
