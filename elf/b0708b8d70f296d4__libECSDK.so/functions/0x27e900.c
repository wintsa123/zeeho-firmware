// 功能：实现 str：处理相关业务逻辑；调用 std::__cxx11::istringstream::str、__cxx11::string::_M_assign、FUN_0027bdd4、memcpy、operator_delete，操作全局量 LAB_0027e990、LAB_0027e95a，根据条件分支处理，读写参数对象字段。
// 名称：str
// 地址：0x27e900
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::istringstream::str() const */

void std::__cxx11::istringstream::str(void)

{
  string *in_r0;
  string *psVar1;
  int in_r1;
  uint uVar2;
  undefined4 uVar3;
  string *psVar4;
  string *local_40;
  size_t local_3c;
  undefined4 local_38 [4];
  string *local_28;
  size_t local_24;
  undefined4 local_20 [4];

  psVar4 = in_r0 + 8;
  in_r0[8] = (string)0x0;
  *(string **)in_r0 = psVar4;
  uVar2 = *(uint *)(in_r1 + 0x1c);
  *(undefined4 *)(in_r0 + 4) = 0;
  if (uVar2 == 0) {
    __cxx11::string::_M_assign(in_r0,(string *)(in_r1 + 0x2c));
    return;
  }
  if (uVar2 <= *(uint *)(in_r1 + 0x14)) {
    local_28 = (string *)local_20;
    FUN_0027bdd4(&local_28,*(undefined4 *)(in_r1 + 0x18));
    psVar1 = *(string **)in_r0;
    if (local_28 == (string *)local_20) {
      if (local_24 != 0) {
        if (local_24 == 1) {
          *psVar1 = local_20[0]._0_1_;
          psVar1 = *(string **)in_r0;
        }
        else {
          memcpy(psVar1,(string *)local_20,local_24);
          psVar1 = *(string **)in_r0;
        }
      }
      *(size_t *)(in_r0 + 4) = local_24;
      psVar1[local_24] = (string)0x0;
    }
    else {
      *(string **)in_r0 = local_28;
      *(size_t *)(in_r0 + 4) = local_24;
      if (psVar4 == psVar1) {
        *(undefined4 *)(in_r0 + 8) = local_20[0];
      }
      else {
        uVar3 = *(undefined4 *)(in_r0 + 8);
        *(undefined4 *)(in_r0 + 8) = local_20[0];
        if (psVar1 != (string *)0x0) {
          local_28 = psVar1;
          local_20[0] = uVar3;
          goto LAB_0027e990;
        }
      }
      local_28 = (string *)local_20;
    }
LAB_0027e990:
    local_24 = 0;
    *local_28 = (string)0x0;
    psVar4 = local_28;
    if (local_28 == (string *)local_20) {
      return;
    }
    goto LAB_0027e95a;
  }
  local_40 = (string *)local_38;
  FUN_0027bdd4(&local_40,*(undefined4 *)(in_r1 + 0x18),uVar2);
  psVar1 = *(string **)in_r0;
  if (local_40 == (string *)local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *psVar1 = local_38[0]._0_1_;
        psVar1 = *(string **)in_r0;
      }
      else {
        memcpy(psVar1,(string *)local_38,local_3c);
        psVar1 = *(string **)in_r0;
      }
    }
    *(size_t *)(in_r0 + 4) = local_3c;
    psVar1[local_3c] = (string)0x0;
  }
  else {
    *(string **)in_r0 = local_40;
    *(size_t *)(in_r0 + 4) = local_3c;
    if (psVar4 == psVar1) {
      *(undefined4 *)(in_r0 + 8) = local_38[0];
    }
    else {
      uVar3 = *(undefined4 *)(in_r0 + 8);
      *(undefined4 *)(in_r0 + 8) = local_38[0];
      if (psVar1 != (string *)0x0) {
        local_40 = psVar1;
        local_38[0] = uVar3;
        goto LAB_0027e94e;
      }
    }
    local_40 = (string *)local_38;
  }
LAB_0027e94e:
  local_3c = 0;
  *local_40 = (string)0x0;
  psVar4 = local_40;
  if (local_40 == (string *)local_38) {
    return;
  }
LAB_0027e95a:
  operator_delete(psVar4);
  return;
}
