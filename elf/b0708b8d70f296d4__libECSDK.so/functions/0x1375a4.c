// 功能：实现 getTmpPath：查询、读取或获取所需数据；调用 CarbitECSDK::OTAManager::getTmpPath、snprintf、FUN_00135ad8、std::__cxx11::string::append、std::__cxx11::string::_M_append，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。
// 名称：getTmpPath
// 地址：0x1375a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::getTmpPath(std::__cxx11::string const&, int, std::__cxx11::string&,
   std::__cxx11::string&, std::__cxx11::string&) */

void __thiscall
CarbitECSDK::OTAManager::getTmpPath
          (OTAManager *this,string *param_1,int param_2,string *param_3,string *param_4,
          string *param_5)

{
  undefined4 *puVar1;
  size_t sVar2;
  undefined4 *puVar3;
  undefined1 *local_104 [2];
  undefined1 auStack_fc [16];
  undefined4 *local_ec;
  int local_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *local_d4;
  int local_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *local_bc;
  int local_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  char acStack_8c [104];

  snprintf(acStack_8c,100,"%d",param_2);
  local_104[0] = auStack_fc;
  FUN_00135ad8((string *)local_104,*(int *)(this + 0x30),
               *(int *)(this + 0x34) + *(int *)(this + 0x30));
  std::__cxx11::string::append((string *)local_104,"/");
  puVar1 = (undefined4 *)
           std::__cxx11::string::_M_append
                     ((string *)local_104,*(char **)param_1,*(uint *)(param_1 + 4));
  puVar3 = puVar1 + 2;
  local_ec = (undefined4 *)*puVar1;
  if (local_ec == puVar3) {
    uStack_e0 = puVar1[3];
    uStack_dc = puVar1[4];
    uStack_d8 = puVar1[5];
    local_e4 = *puVar3;
    local_ec = &local_e4;
  }
  else {
    local_e4 = puVar1[2];
  }
  local_e8 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar3;
  puVar1[1] = 0;
  if (local_e8 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_ec,".",1);
  puVar3 = puVar1 + 2;
  local_d4 = (undefined4 *)*puVar1;
  if (local_d4 == puVar3) {
    local_cc = *puVar3;
    uStack_c8 = puVar1[3];
    uStack_c4 = puVar1[4];
    uStack_c0 = puVar1[5];
    local_d4 = &local_cc;
  }
  else {
    local_cc = puVar1[2];
  }
  local_d0 = puVar1[1];
  *puVar1 = puVar3;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  sVar2 = strlen(acStack_8c);
  if (0x7fffffffU - local_d0 < sVar2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_d4,acStack_8c,sVar2);
  puVar3 = puVar1 + 2;
  if ((undefined4 *)*puVar1 == puVar3) {
    uStack_b0 = puVar1[3];
    uStack_ac = puVar1[4];
    uStack_a8 = puVar1[5];
    local_b4 = *puVar3;
    local_bc = &local_b4;
  }
  else {
    local_b4 = puVar1[2];
    local_bc = (undefined4 *)*puVar1;
  }
  local_b8 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar3;
  puVar1[1] = 0;
  if (0x7fffffffU - local_b8 < 4) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_bc,".bin",4);
  puVar3 = puVar1 + 2;
  local_a4 = (undefined4 *)*puVar1;
  if (local_a4 == puVar3) {
    local_9c = *puVar3;
    uStack_98 = puVar1[3];
    uStack_94 = puVar1[4];
    uStack_90 = puVar1[5];
    local_a4 = &local_9c;
  }
  else {
    local_9c = puVar1[2];
  }
  local_a0 = puVar1[1];
  *puVar1 = puVar3;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  std::__cxx11::string::operator=(param_4,(string *)&local_a4);
  if (local_a4 != &local_9c) {
    operator_delete(local_a4);
  }
  if (local_bc != &local_b4) {
    operator_delete(local_bc);
  }
  if (local_d4 != &local_cc) {
    operator_delete(local_d4);
  }
  if (local_ec != &local_e4) {
    operator_delete(local_ec);
  }
  if (local_104[0] != auStack_fc) {
    operator_delete(local_104[0]);
  }
  local_104[0] = auStack_fc;
  FUN_00135ad8((string *)local_104,*(int *)(this + 0x30),
               *(int *)(this + 0x34) + *(int *)(this + 0x30));
  std::__cxx11::string::append((string *)local_104,"/");
  puVar1 = (undefined4 *)
           std::__cxx11::string::_M_append
                     ((string *)local_104,*(char **)param_1,*(uint *)(param_1 + 4));
  puVar3 = puVar1 + 2;
  local_ec = (undefined4 *)*puVar1;
  if (local_ec == puVar3) {
    uStack_e0 = puVar1[3];
    uStack_dc = puVar1[4];
    uStack_d8 = puVar1[5];
    local_e4 = *puVar3;
    local_ec = &local_e4;
  }
  else {
    local_e4 = puVar1[2];
  }
  local_e8 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar3;
  puVar1[1] = 0;
  if (local_e8 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_ec,".",1);
  puVar3 = puVar1 + 2;
  local_d4 = (undefined4 *)*puVar1;
  if (local_d4 == puVar3) {
    local_cc = *puVar3;
    uStack_c8 = puVar1[3];
    uStack_c4 = puVar1[4];
    uStack_c0 = puVar1[5];
    local_d4 = &local_cc;
  }
  else {
    local_cc = puVar1[2];
  }
  local_d0 = puVar1[1];
  *puVar1 = puVar3;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  sVar2 = strlen(acStack_8c);
  if (0x7fffffffU - local_d0 < sVar2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_d4,acStack_8c,sVar2);
  puVar3 = puVar1 + 2;
  if ((undefined4 *)*puVar1 == puVar3) {
    uStack_b0 = puVar1[3];
    uStack_ac = puVar1[4];
    uStack_a8 = puVar1[5];
    local_b4 = *puVar3;
    local_bc = &local_b4;
  }
  else {
    local_b4 = puVar1[2];
    local_bc = (undefined4 *)*puVar1;
  }
  local_b8 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar3;
  puVar1[1] = 0;
  if (0x7fffffffU - local_b8 < 4) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_bc,".md5",4);
  puVar3 = puVar1 + 2;
  local_a4 = (undefined4 *)*puVar1;
  if (local_a4 == puVar3) {
    local_9c = *puVar3;
    uStack_98 = puVar1[3];
    uStack_94 = puVar1[4];
    uStack_90 = puVar1[5];
    local_a4 = &local_9c;
  }
  else {
    local_9c = puVar1[2];
  }
  local_a0 = puVar1[1];
  *puVar1 = puVar3;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  std::__cxx11::string::operator=(param_3,(string *)&local_a4);
  if (local_a4 != &local_9c) {
    operator_delete(local_a4);
  }
  if (local_bc != &local_b4) {
    operator_delete(local_bc);
  }
  if (local_d4 != &local_cc) {
    operator_delete(local_d4);
  }
  if (local_ec != &local_e4) {
    operator_delete(local_ec);
  }
  if (local_104[0] != auStack_fc) {
    operator_delete(local_104[0]);
  }
  local_104[0] = auStack_fc;
  FUN_00135ad8((string *)local_104,*(int *)(this + 0x30),
               *(int *)(this + 0x34) + *(int *)(this + 0x30));
  std::__cxx11::string::append((string *)local_104,"/");
  puVar1 = (undefined4 *)
           std::__cxx11::string::_M_append
                     ((string *)local_104,*(char **)param_1,*(uint *)(param_1 + 4));
  puVar3 = puVar1 + 2;
  local_ec = (undefined4 *)*puVar1;
  if (local_ec == puVar3) {
    uStack_e0 = puVar1[3];
    uStack_dc = puVar1[4];
    uStack_d8 = puVar1[5];
    local_e4 = *puVar3;
    local_ec = &local_e4;
  }
  else {
    local_e4 = puVar1[2];
  }
  local_e8 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar3;
  puVar1[1] = 0;
  if (local_e8 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_ec,".",1);
  puVar3 = puVar1 + 2;
  local_d4 = (undefined4 *)*puVar1;
  if (local_d4 == puVar3) {
    local_cc = *puVar3;
    uStack_c4 = puVar1[4];
    uStack_c0 = puVar1[5];
    uStack_c8 = puVar1[3];
    local_d4 = &local_cc;
  }
  else {
    local_cc = puVar1[2];
  }
  local_d0 = puVar1[1];
  *puVar1 = puVar3;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  sVar2 = strlen(acStack_8c);
  if (0x7fffffffU - local_d0 < sVar2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_d4,acStack_8c,sVar2);
  puVar3 = puVar1 + 2;
  if ((undefined4 *)*puVar1 == puVar3) {
    uStack_b0 = puVar1[3];
    uStack_ac = puVar1[4];
    uStack_a8 = puVar1[5];
    local_b4 = *puVar3;
    local_bc = &local_b4;
  }
  else {
    local_b4 = puVar1[2];
    local_bc = (undefined4 *)*puVar1;
  }
  local_b8 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar3;
  puVar1[1] = 0;
  if (0x7fffffffU - local_b8 < 4) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_bc,".png",4);
  puVar3 = puVar1 + 2;
  local_a4 = (undefined4 *)*puVar1;
  if (local_a4 == puVar3) {
    local_9c = *puVar3;
    uStack_98 = puVar1[3];
    uStack_94 = puVar1[4];
    uStack_90 = puVar1[5];
    local_a4 = &local_9c;
  }
  else {
    local_9c = puVar1[2];
  }
  local_a0 = puVar1[1];
  *puVar1 = puVar3;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  std::__cxx11::string::operator=(param_5,(string *)&local_a4);
  if (local_a4 != &local_9c) {
    operator_delete(local_a4);
  }
  if (local_bc != &local_b4) {
    operator_delete(local_bc);
  }
  if (local_d4 != &local_cc) {
    operator_delete(local_d4);
  }
  if (local_ec != &local_e4) {
    operator_delete(local_ec);
  }
  if (local_104[0] != auStack_fc) {
    operator_delete(local_104[0]);
  }
  return;
}
