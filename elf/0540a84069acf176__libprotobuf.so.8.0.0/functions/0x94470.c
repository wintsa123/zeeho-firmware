// 功能：实现 DoNextOutput：处理相关业务逻辑；调用 google::protobuf::io::GzipInputStream::DoNextOutput，读写参数对象字段，返回处理结果。
// 名称：DoNextOutput
// 地址：0x94470
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::GzipInputStream::DoNextOutput(void const**, int*) */

void __thiscall
google::protobuf::io::GzipInputStream::DoNextOutput
          (GzipInputStream *this,void **param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;

  pvVar2 = *(void **)(this + 0x4c);
  *param_1 = pvVar2;
  iVar1 = *(int *)(this + 0x18);
  *param_2 = iVar1 - (int)pvVar2;
  *(int *)(this + 0x4c) = iVar1;
  return;
}
