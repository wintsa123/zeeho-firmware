// 功能：实现 Write：设置、写入或发送数据；调用 google::protobuf::io::OstreamOutputStream::CopyingOstreamOutputStream::Write、std::ostream::write，读写参数对象字段，返回处理结果。
// 名称：Write
// 地址：0x97838
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::OstreamOutputStream::CopyingOstreamOutputStream::Write(void const*, int) */

bool google::protobuf::io::OstreamOutputStream::CopyingOstreamOutputStream::Write
               (void *param_1,int param_2)

{
  std::ostream::write(*(char **)((int)param_1 + 4),param_2);
  return *(int *)((int)*(int **)((int)param_1 + 4) +
                 *(int *)(**(int **)((int)param_1 + 4) + -0xc) + 0x14) == 0;
}
