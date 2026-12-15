// 功能：构造 ArrayInputStream 对象。
// 名称：ArrayInputStream
// 地址：0x2380c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::ArrayInputStream::ArrayInputStream(void const*, int, int) */

void __thiscall
google::protobuf::io::ArrayInputStream::ArrayInputStream
          (ArrayInputStream *this,void *param_1,int param_2,int param_3)

{
  if (param_3 < 1) {
    param_3 = param_2;
  }
  *(int *)(this + 0xc) = param_3;
  *(int *)(this + 8) = param_2;
  *(undefined ***)this = &PTR__ArrayInputStream_00036e30;
  *(void **)(this + 4) = param_1;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}
