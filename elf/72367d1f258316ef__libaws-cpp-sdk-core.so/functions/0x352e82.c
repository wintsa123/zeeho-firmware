// 功能：PrecalculatedHash::Calculate(istream)：忽略输入流，直接复制对象偏移 0x1c 处保存的预计算 Outcome<Array<uchar>,bool> 返回。
// 名称：Calculate
// 地址：0x352e82
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::PrecalculatedHash::Calculate(std::istream&) */

PrecalculatedHash * __thiscall
Aws::Utils::Crypto::PrecalculatedHash::Calculate(PrecalculatedHash *this,istream *param_1)

{
  Outcome<Aws::Utils::Array<unsigned_char>,bool>::Outcome
            ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)this,(Outcome *)(param_1 + 0x1c));
  return this;
}
