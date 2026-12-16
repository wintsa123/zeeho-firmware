// 功能：NetworkDetector：读取 LocalIpv6Addr。
// 名称：getLocalIpv6Addr
// 地址：0x16f64
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* service_utils::NetworkDetector::getLocalIpv6Addr(std::__cxx11::string const&) */

string * service_utils::NetworkDetector::getLocalIpv6Addr(string *param_1)

{
  int iVar1;
  int in_r1;
  string *in_r2;
  uint uVar2;
  int iVar3;
  Mutex *local_5c;
  undefined1 auStack_58 [24];
  string asStack_40 [28];

  FUN_00016658(auStack_58,"NetworkDetector","NetworkDetector","getLocalIpv6Addr",1);
  local_5c = (Mutex *)(in_r1 + 0x18);
  android::Mutex::lock(local_5c);
  uVar2 = 0;
  do {
    if (*(uint *)(in_r1 + 0xc) <= uVar2) {
      FUN_000165e0(param_1,"");
LAB_00016ff2:
      android::Mutex::Autolock::~Autolock((Autolock *)&local_5c);
      FUN_00016754(auStack_58);
      return param_1;
    }
    iVar3 = *(int *)(*(int *)(in_r1 + 8) + uVar2 * 8 + 4);
    std::__cxx11::string::string(asStack_40,(string *)(iVar3 + 4));
    iVar1 = std::operator==(asStack_40,in_r2);
    std::__cxx11::string::_M_dispose();
    if (iVar1 != 0) {
      std::__cxx11::string::string(param_1,(string *)(iVar3 + 0x4c));
      goto LAB_00016ff2;
    }
    uVar2 = uVar2 + 1;
  } while( true );
}
