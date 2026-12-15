// 功能：实现 write：设置、写入或发送数据；调用 RingBuffer::write、QByteArray::detach、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：write
// 地址：0x1a11c
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* RingBuffer::write(char*, int) */

void __thiscall RingBuffer::write(RingBuffer *this,char *param_1,int param_2)

{
  QByteArray *this_00;
  size_t __n;
  size_t __n_00;

  this_00 = (QByteArray *)(this + 8);
  if (*(int *)(this + 4) + param_2 < *(int *)(*(int *)this_00 + 4)) {
    QByteArray::detach(this_00);
    memcpy((void *)(*(int *)(this + 8) + *(int *)(this + 4) + *(int *)(*(int *)(this + 8) + 0xc)),
           param_1,param_2);
    *(int *)(this + 4) = *(int *)(this + 4) + param_2;
  }
  else {
    __n_00 = *(int *)(*(int *)this_00 + 4) - *(int *)(this + 4);
    QByteArray::detach(this_00);
    __n = param_2 - __n_00;
    memcpy((void *)(*(int *)(this + 8) + *(int *)(this + 4) + *(int *)(*(int *)(this + 8) + 0xc)),
           param_1,__n_00);
    if (0 < (int)__n) {
      QByteArray::detach(this_00);
      memcpy((void *)(*(int *)(*(int *)(this + 8) + 0xc) + *(int *)(this + 8)),param_1 + __n_00,__n)
      ;
    }
    *(size_t *)(this + 4) = __n;
  }
  return;
}
