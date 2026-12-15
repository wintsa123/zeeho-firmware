// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nlmsg_hdr、nlmsg_data、genlmsg_attrdata、genlmsg_attrlen、nla_parse，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000db358
// 地址：0xdb358
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000db358(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *__s1;
  size_t __n;
  char *__s2;
  undefined4 local_48;
  undefined1 auStack_44 [4];
  int local_40;
  int local_3c;
  undefined1 auStack_38 [28];
  int local_1c;

  nlmsg_hdr();
  uVar1 = nlmsg_data();
  uVar2 = genlmsg_attrdata(uVar1,0);
  uVar1 = genlmsg_attrlen(uVar1,0);
  nla_parse(auStack_38,7,uVar2,uVar1,0);
  if (local_1c != 0) {
    uVar1 = nla_data();
    local_48 = nla_len(local_1c);
    while (iVar3 = nla_ok(uVar1,local_48), iVar3 != 0) {
      uVar2 = nla_data(uVar1);
      uVar4 = nla_len(uVar1);
      nla_parse(auStack_44,2,uVar2,uVar4,0);
      if ((local_40 != 0) && (local_3c != 0)) {
        __s1 = (char *)nla_data();
        __s2 = (char *)*param_2;
        __n = nla_len(local_40);
        iVar3 = strncmp(__s1,__s2,__n);
        if (iVar3 == 0) {
          uVar1 = nla_get_u32(local_3c);
          param_2[1] = uVar1;
          return 1;
        }
      }
      uVar1 = nla_next(uVar1,&local_48);
    }
  }
  return 1;
}
