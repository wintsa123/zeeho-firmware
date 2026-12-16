// 功能：HashingUtils::CalculateSHA256(const string&)：构造 Sha256 对象，对输入字符串计算摘要并返回结果字节数组。
// 名称：CalculateSHA256
// 地址：0x349ce8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::HashingUtils::CalculateSHA256(std::__cxx11::string const&) */

string * Aws::Utils::HashingUtils::CalculateSHA256(string *param_1)

{
  Array *pAVar1;
  Sha256 aSStack_28 [12];
  string asStack_1c [20];

  Crypto::Sha256::Sha256(aSStack_28);
  Crypto::Sha256::Calculate(asStack_1c);
  pAVar1 = (Array *)Outcome<Aws::Utils::Array<unsigned_char>,bool>::GetResult
                              ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_1c);
  Array<unsigned_char>::Array((Array<unsigned_char> *)param_1,pAVar1);
  Outcome<Aws::Utils::Array<unsigned_char>,bool>::~Outcome
            ((Outcome<Aws::Utils::Array<unsigned_char>,bool> *)asStack_1c);
  Crypto::Sha256::~Sha256(aSStack_28);
  return param_1;
}
