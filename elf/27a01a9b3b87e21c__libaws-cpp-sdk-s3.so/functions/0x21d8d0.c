// 功能：实现 HandleEventInMessage：输出日志或调试信息；调用 Aws::S3::Model::SelectObjectContentHandler::HandleEventInMessage、allocator、std::__cxx11::string::string、find、std::__cxx11::string::~string，使用字符串 "Unable to generate a proper InitialResponse o…"，按多分支选择处理路径，返回处理结果。
// 名称：HandleEventInMessage
// 地址：0x21d8d0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SelectObjectContentHandler::HandleEventInMessage() */

void __thiscall
Aws::S3::Model::SelectObjectContentHandler::HandleEventInMessage(SelectObjectContentHandler *this)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ostream *poVar4;
  undefined4 uVar5;
  vector *pvVar6;
  ostringstream aoStack_234 [200];
  string asStack_16c [4];
  string asStack_168 [4];
  RecordsEvent aRStack_164 [16];
  SelectObjectContentInitialResponse aSStack_154 [4];
  string asStack_150 [4];
  undefined4 local_14c;
  string asStack_148 [24];
  allocator aaStack_130 [4];
  undefined4 local_12c;
  string asStack_128 [24];
  string asStack_110 [24];
  XmlNode aXStack_f8 [8];
  string asStack_f0 [24];
  StatsEvent aSStack_d8 [56];
  XmlNode aXStack_a0 [8];
  string asStack_98 [24];
  ProgressEvent aPStack_80 [56];
  XmlNode aXStack_48 [8];
  string asStack_40 [24];
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
  *local_14;

  local_14 = (map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
              *)(**(code **)(*(int *)this + 0x24))(this);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_148,(char *)&Utils::Event::EVENT_TYPE_HEADER,aaStack_130);
  local_14c = std::
              map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
              ::find(local_14,asStack_148);
  std::__cxx11::string::~string(asStack_148);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_130);
  local_12c = std::
              map<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
              ::end(local_14);
  iVar3 = std::operator==((_Rb_tree_const_iterator *)&local_14c,
                          (_Rb_tree_const_iterator *)&local_12c);
  if (iVar3 == 0) {
    std::
    _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
    ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
                  *)&local_14c);
    Utils::Event::EventHeaderValue::GetEventHeaderValueAsString_abi_cxx11_();
    uVar5 = SelectObjectContentEventMapper::GetSelectObjectContentEventTypeForName(asStack_128);
    std::__cxx11::string::~string(asStack_128);
    switch(uVar5) {
    case 0:
      (**(code **)(*(int *)this + 0x1c))(asStack_110,this);
      Aws::Utils::Xml::XmlDocument::CreateFromXmlString(asStack_150);
      std::__cxx11::string::~string(asStack_110);
      cVar2 = Aws::Utils::Xml::XmlDocument::WasParseSuccessful();
      if (cVar2 == '\x01') {
        Aws::Utils::Xml::XmlDocument::GetRootElement();
        SelectObjectContentInitialResponse::SelectObjectContentInitialResponse
                  (aSStack_154,aXStack_f8);
        std::function<void(Aws::S3::Model::SelectObjectContentInitialResponse_const&)>::operator()
                  ((function<void(Aws::S3::Model::SelectObjectContentInitialResponse_const&)> *)
                   (this + 0x44),aSStack_154);
      }
      else {
        local_20 = (int *)Aws::Utils::Logging::GetLogSystem();
        if ((local_20 == (int *)0x0) || (iVar3 = (**(code **)(*local_20 + 8))(local_20), iVar3 < 3))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_234);
          std::operator<<((ostream *)aoStack_234,
                          "Unable to generate a proper InitialResponse object from the response in XML format."
                         );
          (**(code **)(*local_20 + 0x14))(local_20,3,"SelectObjectContentHandler",aoStack_234);
          std::__cxx11::ostringstream::~ostringstream(aoStack_234);
        }
      }
      Aws::Utils::Xml::XmlDocument::~XmlDocument((XmlDocument *)asStack_150);
      break;
    case 1:
      pvVar6 = (vector *)(**(code **)(*(int *)this + 0x18))(this);
      RecordsEvent::RecordsEvent(aRStack_164,pvVar6);
      std::function<void(Aws::S3::Model::RecordsEvent_const&)>::operator()
                ((function<void(Aws::S3::Model::RecordsEvent_const&)> *)(this + 0x54),aRStack_164);
      RecordsEvent::~RecordsEvent(aRStack_164);
      break;
    case 2:
      (**(code **)(*(int *)this + 0x1c))(asStack_f0,this);
      Aws::Utils::Xml::XmlDocument::CreateFromXmlString(asStack_168);
      std::__cxx11::string::~string(asStack_f0);
      cVar2 = Aws::Utils::Xml::XmlDocument::WasParseSuccessful();
      if (cVar2 == '\x01') {
        Aws::Utils::Xml::XmlDocument::GetRootElement();
        StatsEvent::StatsEvent(aSStack_d8,aXStack_a0);
        std::function<void(Aws::S3::Model::StatsEvent_const&)>::operator()
                  ((function<void(Aws::S3::Model::StatsEvent_const&)> *)(this + 100),aSStack_d8);
      }
      else {
        local_1c = (int *)Aws::Utils::Logging::GetLogSystem();
        if ((local_1c == (int *)0x0) || (iVar3 = (**(code **)(*local_1c + 8))(local_1c), iVar3 < 3))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_234);
          std::operator<<((ostream *)aoStack_234,
                          "Unable to generate a proper StatsEvent object from the response in XML format."
                         );
          (**(code **)(*local_1c + 0x14))(local_1c,3,"SelectObjectContentHandler",aoStack_234);
          std::__cxx11::ostringstream::~ostringstream(aoStack_234);
        }
      }
      Aws::Utils::Xml::XmlDocument::~XmlDocument((XmlDocument *)asStack_168);
      break;
    case 3:
      (**(code **)(*(int *)this + 0x1c))(asStack_98,this);
      Aws::Utils::Xml::XmlDocument::CreateFromXmlString(asStack_16c);
      std::__cxx11::string::~string(asStack_98);
      cVar2 = Aws::Utils::Xml::XmlDocument::WasParseSuccessful();
      if (cVar2 == '\x01') {
        Aws::Utils::Xml::XmlDocument::GetRootElement();
        ProgressEvent::ProgressEvent(aPStack_80,aXStack_48);
        std::function<void(Aws::S3::Model::ProgressEvent_const&)>::operator()
                  ((function<void(Aws::S3::Model::ProgressEvent_const&)> *)(this + 0x74),aPStack_80)
        ;
      }
      else {
        local_18 = (int *)Aws::Utils::Logging::GetLogSystem();
        if ((local_18 == (int *)0x0) || (iVar3 = (**(code **)(*local_18 + 8))(local_18), iVar3 < 3))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_234);
          std::operator<<((ostream *)aoStack_234,
                          "Unable to generate a proper ProgressEvent object from the response in XML format."
                         );
          (**(code **)(*local_18 + 0x14))(local_18,3,"SelectObjectContentHandler",aoStack_234);
          std::__cxx11::ostringstream::~ostringstream(aoStack_234);
        }
      }
      Aws::Utils::Xml::XmlDocument::~XmlDocument((XmlDocument *)asStack_16c);
      break;
    case 4:
      std::function<void()>::operator()((function<void()> *)(this + 0x84));
      break;
    case 5:
      std::function<void()>::operator()((function<void()> *)(this + 0x94));
      break;
    default:
      local_24 = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((local_24 == (int *)0x0) || (iVar3 = (**(code **)(*local_24 + 8))(local_24), iVar3 < 3)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_234);
        poVar4 = std::operator<<((ostream *)aoStack_234,"Unexpected event type: ");
        std::
        _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
        ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>
                      *)&local_14c);
        Utils::Event::EventHeaderValue::GetEventHeaderValueAsString_abi_cxx11_();
        std::operator<<(poVar4,asStack_40);
        std::__cxx11::string::~string(asStack_40);
        (**(code **)(*local_24 + 0x14))(local_24,3,"SelectObjectContentHandler",aoStack_234);
        std::__cxx11::ostringstream::~ostringstream(aoStack_234);
      }
    }
  }
  else {
    local_28 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_28 == (int *)0x0) || (iVar3 = (**(code **)(*local_28 + 8))(local_28), iVar3 < 3)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_234);
      poVar4 = std::operator<<((ostream *)aoStack_234,"Header: ");
      poVar4 = std::operator<<(poVar4,(char *)&Utils::Event::EVENT_TYPE_HEADER);
      std::operator<<(poVar4," not found in the message.");
      (**(code **)(*local_28 + 0x14))(local_28,3,"SelectObjectContentHandler",aoStack_234);
      std::__cxx11::ostringstream::~ostringstream(aoStack_234);
    }
  }
  return;
}
