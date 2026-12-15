// 功能：HashingUtils::CalculateSHA256(std::iostream&)：构造 Sha256 对象，从输入流读取数据计算 SHA-256 摘要并返回结果数组。
// 名称：CalculateSHA256
// 地址：0x349d3e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::HashingUtils::CalculateSHA256(std::iostream&) */

iostream * Aws::Utils::HashingUtils::CalculateSHA256(iostream *param_1)

{
  Array *pAVar1;
  Sha256 aSStack_28 [12];
  istream aiStack_1c [20];

  Crypto::Sha256::Sha256(aSStack_28);
  Crypto::Sha256::Calculate(aiStack_1c);
  pAVar1 = (Array *)Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
                              ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aiStack_1c);
  Array<unsigned_char>::Array((Array<unsigned_char> *)param_1,pAVar1);
  Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
            ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)aiStack_1c);
  Crypto::Sha256::~Sha256(aSStack_28);
  return param_1;
}
