// 功能：构造 SelectObjectContentHandler 对象。
// 名称：SelectObjectContentHandler
// 地址：0x21d50c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SelectObjectContentHandler::SelectObjectContentHandler() */

SelectObjectContentHandler * __thiscall
Aws::S3::Model::SelectObjectContentHandler::SelectObjectContentHandler
          (SelectObjectContentHandler *this)

{
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [8];

  Utils::Event::EventStreamHandler::EventStreamHandler((EventStreamHandler *)this);
  *(undefined ***)this = &PTR__SelectObjectContentHandler_00340f08;
  std::function<void(Aws::S3::Model::SelectObjectContentInitialResponse_const&)>::function
            ((function<void(Aws::S3::Model::SelectObjectContentInitialResponse_const&)> *)
             (this + 0x44));
  std::function<void(Aws::S3::Model::RecordsEvent_const&)>::function
            ((function<void(Aws::S3::Model::RecordsEvent_const&)> *)(this + 0x54));
  std::function<void(Aws::S3::Model::StatsEvent_const&)>::function
            ((function<void(Aws::S3::Model::StatsEvent_const&)> *)(this + 100));
  std::function<void(Aws::S3::Model::ProgressEvent_const&)>::function
            ((function<void(Aws::S3::Model::ProgressEvent_const&)> *)(this + 0x74));
  std::function<void()>::function((function<void()> *)(this + 0x84));
  std::function<void()>::function((function<void()> *)(this + 0x94));
  std::function<void(Aws::Client::AWSError<Aws::S3::S3Errors>const&)>::function
            ((function<void(Aws::Client::AWSError<Aws::S3::S3Errors>const&)> *)(this + 0xa4));
  FUN_0028b564(this + 0x44,auStack_2c);
  FUN_0028b5a0(this + 0x54,auStack_28);
  FUN_0028b5dc(this + 100,auStack_24);
  FUN_0028b618(this + 0x74,auStack_20);
  FUN_0028b654(this + 0x84,auStack_1c);
  FUN_0028b690(this + 0x94,auStack_18);
  FUN_0028b6cc(this + 0xa4,auStack_14);
  return this;
}
