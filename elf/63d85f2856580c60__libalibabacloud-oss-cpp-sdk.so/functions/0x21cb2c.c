// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::DownloadObjectRequest::FilePath_abi_cxx11_、std::__cxx11::string::string、AlibabaCloud::OSS::DownloadObjectRequest::FilePathW_abi_cxx11_、std::__cxx11::wstring::empty、FUN_00213f62，使用字符串 "ResumableDownload"，根据条件分支处理，读写参…
// 名称：FUN_0021cb2c
// 地址：0x21cb2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021cb2c(int param_1)

{
  char cVar1;
  string *psVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  string asStack_40 [24];
  string asStack_28 [28];

  psVar2 = (string *)
           AlibabaCloud::OSS::DownloadObjectRequest::FilePath_abi_cxx11_
                     ((DownloadObjectRequest *)(param_1 + 0x68));
  std::__cxx11::string::string(asStack_40,psVar2);
  AlibabaCloud::OSS::DownloadObjectRequest::FilePathW_abi_cxx11_
            ((DownloadObjectRequest *)(param_1 + 0x68));
  cVar1 = std::__cxx11::wstring::empty();
  if (cVar1 != '\x01') {
    uVar3 = AlibabaCloud::OSS::DownloadObjectRequest::FilePathW_abi_cxx11_
                      ((DownloadObjectRequest *)(param_1 + 0x68));
    FUN_00213f62(asStack_28,param_1,uVar3);
    std::__cxx11::string::operator=(asStack_40,asStack_28);
    std::__cxx11::string::~string(asStack_28);
  }
  std::__cxx11::string::operator=((string *)(param_1 + 0x240),"ResumableDownload");
  psVar2 = (string *)
           AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_
                     ((OssResumableBaseRequest *)(param_1 + 0x68));
  std::__cxx11::string::operator=((string *)(param_1 + 600),psVar2);
  psVar2 = (string *)
           AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_
                     ((OssResumableBaseRequest *)(param_1 + 0x68));
  std::__cxx11::string::operator=((string *)(param_1 + 0x270),psVar2);
  std::__cxx11::string::operator=((string *)(param_1 + 0x288),asStack_40);
  psVar2 = (string *)
           AlibabaCloud::OSS::OssResumableBaseRequest::ObjectMtime_abi_cxx11_
                     ((OssResumableBaseRequest *)(param_1 + 0x68));
  std::__cxx11::string::operator=((string *)(param_1 + 0x2a0),psVar2);
  *(undefined4 *)(param_1 + 0x2b8) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 700) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x2c0) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x2c4) = *(undefined4 *)(param_1 + 100);
  iVar4 = AlibabaCloud::OSS::DownloadObjectRequest::RangeIsSet
                    ((DownloadObjectRequest *)(param_1 + 0x68));
  if (iVar4 == 0) {
    *(undefined8 *)(param_1 + 0x2f0) = 0;
    *(undefined8 *)(param_1 + 0x2f8) = 0xff;
  }
  else {
    uVar5 = AlibabaCloud::OSS::DownloadObjectRequest::RangeStart
                      ((DownloadObjectRequest *)(param_1 + 0x68));
    *(undefined8 *)(param_1 + 0x2f0) = uVar5;
    uVar5 = AlibabaCloud::OSS::DownloadObjectRequest::RangeEnd
                      ((DownloadObjectRequest *)(param_1 + 0x68));
    *(undefined8 *)(param_1 + 0x2f8) = uVar5;
  }
  std::__cxx11::string::~string(asStack_40);
  return;
}
