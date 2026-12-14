// 功能：实现 externalEvent：处理相关业务逻辑；调用 OALInputSource::externalEvent、TouchECEvent::classname_abi_cxx11_、std::__cxx11::string::~string、SystemKeyECEvent::classname_abi_cxx11_、BtnKeyECEvent::classname_abi_cxx11_，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：externalEvent
// 地址：0x5c006
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALInputSource::externalEvent(ECEvent&) */

undefined4 __thiscall OALInputSource::externalEvent(OALInputSource *this,ECEvent *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_108;
  undefined2 local_106;
  undefined2 local_104;
  string asStack_e0 [24];
  TouchECEvent aTStack_c8 [24];
  string asStack_b0 [24];
  SystemKeyECEvent aSStack_98 [24];
  string asStack_80 [24];
  BtnKeyECEvent aBStack_68 [24];
  string asStack_50 [24];
  OpenPageKeyECEvent aOStack_38 [24];
  ECEvent *local_20;
  ECEvent *local_1c;
  ECEvent *local_18;
  ECEvent *local_14;

  (**(code **)(*(int *)param_1 + 8))(asStack_e0,param_1);
  TouchECEvent::classname_abi_cxx11_(aTStack_c8);
  iVar1 = std::operator==(asStack_e0,(string *)aTStack_c8);
  std::__cxx11::string::~string((string *)aTStack_c8);
  std::__cxx11::string::~string(asStack_e0);
  if (iVar1 == 0) {
    (**(code **)(*(int *)param_1 + 8))(asStack_b0,param_1);
    SystemKeyECEvent::classname_abi_cxx11_(aSStack_98);
    iVar1 = std::operator==(asStack_b0,(string *)aSStack_98);
    std::__cxx11::string::~string((string *)aSStack_98);
    std::__cxx11::string::~string(asStack_b0);
    if (iVar1 == 0) {
      (**(code **)(*(int *)param_1 + 8))(asStack_80,param_1);
      BtnKeyECEvent::classname_abi_cxx11_(aBStack_68);
      iVar1 = std::operator==(asStack_80,(string *)aBStack_68);
      std::__cxx11::string::~string((string *)aBStack_68);
      std::__cxx11::string::~string(asStack_80);
      if (iVar1 == 0) {
        (**(code **)(*(int *)param_1 + 8))(asStack_50,param_1);
        OpenPageKeyECEvent::classname_abi_cxx11_(aOStack_38);
        iVar1 = std::operator==(asStack_50,(string *)aOStack_38);
        std::__cxx11::string::~string((string *)aOStack_38);
        std::__cxx11::string::~string(asStack_50);
        if (iVar1 == 0) {
          uVar2 = 3;
        }
        else {
          local_14 = param_1;
          (**(code **)(**(int **)(this + 0x10) + 0xe0))
                    (*(undefined4 *)(this + 0x10),*(undefined4 *)(param_1 + 4));
          uVar2 = 4;
        }
      }
      else {
        local_18 = param_1;
        (**(code **)(**(int **)(this + 0x10) + 0x58))
                  (*(undefined4 *)(this + 0x10),*(undefined4 *)(param_1 + 4),
                   *(undefined4 *)(param_1 + 8));
        uVar2 = 4;
      }
    }
    else {
      local_1c = param_1;
      (**(code **)(**(int **)(this + 0x10) + 0x4c))
                (*(undefined4 *)(this + 0x10),*(undefined4 *)(param_1 + 4));
      uVar2 = 4;
    }
  }
  else {
    local_108 = *(undefined2 *)(param_1 + 10);
    local_106 = *(undefined2 *)(param_1 + 0xc);
    local_104 = *(undefined2 *)(param_1 + 8);
    local_20 = param_1;
    (**(code **)(**(int **)(this + 0x10) + 0x50))
              (*(undefined4 *)(this + 0x10),&local_108,*(undefined4 *)(param_1 + 4));
    uVar2 = 4;
  }
  return uVar2;
}
