// 功能：构造 AWSError 对象。
// 名称：AWSError<Aws::Client::CoreErrors>
// 地址：0x3517a
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::S3::S3Errors>::AWSError<Aws::Client::CoreErrors>(Aws::Client::AWSError<Aws::Client::CoreErrors>&&)
    */

AWSError<Aws::S3::S3Errors> * __thiscall
Aws::Client::AWSError<Aws::S3::S3Errors>::AWSError<Aws::Client::CoreErrors>
          (AWSError<Aws::S3::S3Errors> *this,AWSError *param_1)

{
  undefined4 uVar1;
  int iVar2;
  AWSError<Aws::S3::S3Errors> *pAVar3;

  *(undefined4 *)this = *(undefined4 *)param_1;
  std::__cxx11::string::string((string *)(this + 4),(string *)(param_1 + 4));
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  std::__cxx11::string::string((string *)(this + 0x34),(string *)(param_1 + 0x34));
  std::__cxx11::string::string((string *)(this + 0x4c),(string *)(param_1 + 0x4c));
  pAVar3 = this + 0x68;
  if (*(int *)(param_1 + 0x6c) == 0) {
    *(undefined4 *)(this + 0x68) = 0;
    *(undefined4 *)(this + 0x6c) = 0;
    *(AWSError<Aws::S3::S3Errors> **)(this + 0x70) = pAVar3;
    *(AWSError<Aws::S3::S3Errors> **)(this + 0x74) = pAVar3;
    *(undefined4 *)(this + 0x78) = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x68);
    *(undefined4 *)(this + 0x70) = *(undefined4 *)(param_1 + 0x70);
    *(undefined4 *)(this + 0x68) = uVar1;
    iVar2 = *(int *)(param_1 + 0x6c);
    *(undefined4 *)(this + 0x74) = *(undefined4 *)(param_1 + 0x74);
    *(int *)(this + 0x6c) = iVar2;
    *(AWSError<Aws::S3::S3Errors> **)(iVar2 + 4) = pAVar3;
    *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(AWSError **)(param_1 + 0x70) = param_1 + 0x68;
    *(AWSError **)(param_1 + 0x74) = param_1 + 0x68;
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  *(undefined4 *)(this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(param_1 + 0x80);
  Aws::Utils::Xml::XmlDocument::XmlDocument
            ((XmlDocument *)(this + 0x84),(XmlDocument *)(param_1 + 0x84));
  Aws::Utils::Json::JsonValue::JsonValue((JsonValue *)(this + 0x88),(JsonValue *)(param_1 + 0x88));
  *(undefined4 *)(this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  return this;
}
