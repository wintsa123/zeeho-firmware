// 功能：实现 installRV：处理相关业务逻辑；调用 CarbitECSDK::RVMirror::installRV、ECContext::getWorkspace、fopen、__errno_location、strerror，使用字符串 "wb"，并访问全局量 DAT_003468b0，根据条件分支处理。
// 名称：installRV
// 地址：0xf7e80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::RVMirror::installRV() */

undefined4 __thiscall CarbitECSDK::RVMirror::installRV(RVMirror *this)

{
  DeviceManager *this_00;
  string *psVar1;
  FILE *__s;
  int iVar2;
  size_t sVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  char *local_88 [2];
  char acStack_80 [16];
  undefined1 *local_70;
  undefined4 uStack_6c;
  undefined1 local_68 [16];
  undefined1 *local_58;
  int local_54;
  undefined1 auStack_50 [16];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getWorkspace((ECContext *)local_88,Singleton<CarbitECSDK::ECContext>::sInstance);
  __s = fopen(local_88[0],"wb");
  if (__s == (FILE *)0x0) {
    piVar4 = __errno_location();
    pcVar5 = local_88[0];
    pcVar7 = strerror(*piVar4);
    ecLog(1,4,"ERROR","[RVMirror]installRV: failed to open %s, %s",pcVar5,pcVar7);
  }
  else {
    iVar2 = std::__cxx11::string::find((string *)(this + 0x1a8),"pie",0,3);
    if (iVar2 == -1) {
      sVar3 = fwrite(&DAT_003468b0,0x1b6c8,1,__s);
      if (sVar3 == 1) goto LAB_000f7f3c;
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      ecLog(1,4,"ERROR","[RVMirror]installRV: failed to write gRVPieData, %s",pcVar5);
    }
    else {
      sVar3 = fwrite(&DAT_0032e17c,0x18734,1,__s);
      if (sVar3 == 1) {
LAB_000f7f3c:
        fclose(__s);
        uStack_6c = 0;
        local_68[0] = 0;
        local_70 = local_68;
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                   Singleton<CarbitECSDK::DeviceManager>::createInstance);
        this_00 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
        std::operator+((char *)&local_40,(string *)0x2a415c);
        DeviceManager::push(this_00,(string *)local_88,(string *)&local_40);
        if (local_40 != &local_38) {
          operator_delete(local_40);
        }
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                   Singleton<CarbitECSDK::DeviceManager>::createInstance);
        psVar1 = (string *)Singleton<CarbitECSDK::DeviceManager>::sInstance;
        std::operator+((char *)&local_40,(string *)"shell chmod 777 /data/local/tmp/");
        DeviceManager::exeCommand(psVar1,(string *)&local_40);
        if (local_40 != &local_38) {
          operator_delete(local_40);
        }
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                   Singleton<CarbitECSDK::DeviceManager>::createInstance);
        psVar1 = (string *)Singleton<CarbitECSDK::DeviceManager>::sInstance;
        std::operator+((char *)&local_58,(string *)"shell /data/local/tmp/");
        if (0x7fffffffU - local_54 < 10) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        puVar6 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_58," -upgrade ",10);
        puVar9 = puVar6 + 2;
        local_40 = (undefined4 *)*puVar6;
        if (local_40 == puVar9) {
          local_38 = *puVar9;
          uStack_34 = puVar6[3];
          uStack_30 = puVar6[4];
          uStack_2c = puVar6[5];
          local_40 = &local_38;
        }
        else {
          local_38 = puVar6[2];
        }
        local_3c = puVar6[1];
        *puVar6 = puVar9;
        puVar6[1] = 0;
        *(undefined1 *)(puVar6 + 2) = 0;
        DeviceManager::exeCommand(psVar1,(string *)&local_40);
        if (local_40 != &local_38) {
          operator_delete(local_40);
        }
        if (local_58 != auStack_50) {
          operator_delete(local_58);
        }
        if (local_70 != local_68) {
          operator_delete(local_70);
        }
        uVar8 = 0;
        goto LAB_000f7f0e;
      }
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      ecLog(1,4,"ERROR","[RVMirror]installRV: failed to write gRVPieData, %s",pcVar5);
    }
    fclose(__s);
  }
  uVar8 = 0xfffffffd;
LAB_000f7f0e:
  if (local_88[0] != acStack_80) {
    operator_delete(local_88[0]);
  }
  return uVar8;
}
