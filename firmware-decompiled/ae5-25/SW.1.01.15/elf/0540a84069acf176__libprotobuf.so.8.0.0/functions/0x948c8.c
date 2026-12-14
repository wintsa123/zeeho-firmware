// 功能：实现 WriteRaw：设置、写入或发送数据；调用 google::protobuf::io::Printer::WriteRaw、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WriteRaw
// 地址：0x948c8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::Printer::WriteRaw(char const*, int) */

void __thiscall google::protobuf::io::Printer::WriteRaw(Printer *this,char *param_1,int param_2)

{
  byte bVar1;
  void *pvVar2;
  size_t __n;
  Printer PVar3;
  void *local_1c;

  PVar3 = this[0x29];
  if (param_2 == 0) {
    PVar3 = (Printer)((byte)PVar3 | 1);
  }
  if (PVar3 != (Printer)0x0) {
    return;
  }
  if (param_2 < 1) {
    bVar1 = 0;
  }
  else {
    bVar1 = (byte)this[0x28] & 1;
  }
  if ((bVar1 != 0) && (*param_1 != '\n')) {
    this[0x28] = (Printer)0x0;
    WriteRaw(this,*(char **)(this + 0x10),*(int *)(this + 0x14));
    if (this[0x29] != (Printer)0x0) {
      return;
    }
  }
  __n = *(size_t *)(this + 0xc);
  pvVar2 = *(void **)(this + 8);
  if ((int)__n < param_2) {
    do {
      memcpy(pvVar2,param_1,__n);
      param_1 = param_1 + *(int *)(this + 0xc);
      param_2 = param_2 - *(int *)(this + 0xc);
      bVar1 = (**(code **)(**(int **)(this + 4) + 8))(*(int **)(this + 4),&local_1c,this + 0xc);
      this[0x29] = (Printer)(bVar1 ^ 1);
      if ((Printer)(bVar1 ^ 1) != (Printer)0x0) {
        return;
      }
      __n = *(size_t *)(this + 0xc);
      *(void **)(this + 8) = local_1c;
      pvVar2 = local_1c;
    } while ((int)__n < param_2);
  }
  memcpy(pvVar2,param_1,param_2);
  *(int *)(this + 8) = *(int *)(this + 8) + param_2;
  *(int *)(this + 0xc) = *(int *)(this + 0xc) - param_2;
  return;
}
