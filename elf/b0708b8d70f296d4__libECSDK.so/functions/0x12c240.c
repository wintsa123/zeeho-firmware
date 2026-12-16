// 功能：实现 decryptBase64String：处理相关业务逻辑；调用 CarbitECSDK::LicenseManager::decryptBase64String、base64Decode、decryptData、FUN_0012b050、memcpy，操作全局量 LAB_0012c2da，根据条件分支处理，读写参数对象字段。
// 名称：decryptBase64String
// 地址：0x12c240
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::LicenseManager::decryptBase64String(std::__cxx11::string const&,
   std::__cxx11::string&) */

undefined4 __thiscall
CarbitECSDK::LicenseManager::decryptBase64String
          (LicenseManager *this,string *param_1,string *param_2)

{
  int iVar1;
  string *__dest;
  undefined4 uVar2;
  int iStack_2040;
  int local_203c;
  string *local_2038;
  size_t local_2034;
  undefined4 local_2030 [4];
  undefined1 auStack_2020 [4096];
  undefined1 auStack_1020 [4100];

  *(undefined4 *)(param_2 + 4) = 0;
  iStack_2040 = 0;
  local_203c = 0;
  **(undefined1 **)param_2 = 0;
  iVar1 = base64Decode(*(void **)param_1,*(int *)(param_1 + 4),auStack_2020,&iStack_2040);
  if ((iVar1 == 0) && (iStack_2040 != 0)) {
    iVar1 = decryptData(this,auStack_2020,iStack_2040,auStack_1020,&local_203c);
    if (iVar1 == 0) {
      local_2038 = (string *)local_2030;
      FUN_0012b050(&local_2038,auStack_1020,auStack_1020 + local_203c);
      __dest = *(string **)param_2;
      if (local_2038 == (string *)local_2030) {
        if (local_2034 != 0) {
          if (local_2034 == 1) {
            *__dest = local_2030[0]._0_1_;
            __dest = *(string **)param_2;
          }
          else {
            memcpy(__dest,local_2038,local_2034);
            __dest = *(string **)param_2;
          }
        }
        *(size_t *)(param_2 + 4) = local_2034;
        __dest[local_2034] = (string)0x0;
      }
      else {
        *(string **)param_2 = local_2038;
        *(size_t *)(param_2 + 4) = local_2034;
        if (__dest == param_2 + 8) {
          *(undefined4 *)(param_2 + 8) = local_2030[0];
        }
        else {
          uVar2 = *(undefined4 *)(param_2 + 8);
          *(undefined4 *)(param_2 + 8) = local_2030[0];
          if (__dest != (string *)0x0) {
            local_2038 = __dest;
            local_2030[0] = uVar2;
            goto LAB_0012c2da;
          }
        }
        local_2038 = (string *)local_2030;
      }
LAB_0012c2da:
      local_2034 = 0;
      *local_2038 = (string)0x0;
      if (local_2038 == (string *)local_2030) {
        return 0;
      }
      operator_delete(local_2038);
      return 0;
    }
  }
  return 0xfffffffd;
}
