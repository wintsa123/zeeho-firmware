// 功能：实现 do_put：设置、写入或发送数据；调用 _M_insert_int<long>、operator、memset，操作全局量 LAB_00241670，根据条件分支处理，读写参数对象字段。
// 名称：do_put
// 地址：0x24162c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::num_put<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::do_put(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, bool)
   const */

undefined4 *
std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::do_put
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int param_5,byte param_6
          ,char param_7)

{
  size_t sVar1;
  uint __c;
  int iVar2;
  size_t sVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_48 [4];
  undefined1 *local_44;
  size_t local_40;
  uint local_3c;
  int *local_38;
  uint local_34;
  int *local_30;
  undefined1 local_2c;

  uVar6 = *(uint *)(param_5 + 0xc);
  local_3c = (uint)param_6;
  local_38 = param_3;
  local_34 = param_4;
  if ((uVar6 & 1) == 0) {
    _M_insert_int<long>(&local_30,param_2,param_3,param_4,param_5,local_3c,param_7);
    uVar4 = local_2c;
  }
  else {
    local_34._0_1_ = (undefined1)param_4;
    uVar4 = (undefined1)local_34;
    param_4 = param_4 & 0xff;
    iVar2 = __use_cache<std::__numpunct_cache<char>>::operator()
                      ((__use_cache<std::__numpunct_cache<char>> *)&local_30,
                       (locale *)(param_5 + 0x6c));
    __c = local_3c;
    if (param_7 == '\0') {
      iVar5 = *(int *)(iVar2 + 0x20);
      local_3c = *(undefined4 *)(iVar2 + 0x1c);
    }
    else {
      local_3c = *(undefined4 *)(iVar2 + 0x14);
      iVar5 = *(int *)(iVar2 + 0x18);
    }
    if (iVar5 < *(int *)(param_5 + 8)) {
      local_40 = *(int *)(param_5 + 8) - iVar5;
      local_44 = auStack_48 + -(local_40 + 0xe & 0xfffffff8);
      memset(local_44,__c,local_40);
      sVar1 = local_40;
      *(undefined4 *)(param_5 + 8) = 0;
      if ((uVar6 & 0xb0) == 0x20) {
        if (param_4 != 0) goto LAB_00241670;
        iVar2 = (**(code **)(*param_3 + 0x30))(param_3,local_3c,iVar5);
        sVar1 = local_40;
        if ((iVar2 == iVar5) &&
           (sVar3 = (**(code **)(*param_3 + 0x30))(param_3,local_44,local_40), sVar3 == sVar1))
        goto LAB_00241670;
      }
      else if ((param_4 != 0) ||
              ((sVar3 = (**(code **)(*param_3 + 0x30))(param_3,local_44,local_40), sVar3 == sVar1 &&
               (iVar2 = (**(code **)(*param_3 + 0x30))(param_3,local_3c,iVar5), iVar2 == iVar5))))
      goto LAB_00241670;
      uVar4 = 1;
      goto LAB_00241670;
    }
    *(undefined4 *)(param_5 + 8) = 0;
    local_30 = param_3;
    if ((param_4 == 0) &&
       (iVar2 = (**(code **)(*param_3 + 0x30))(param_3,local_3c,iVar5), iVar2 != iVar5)) {
      uVar4 = 1;
    }
  }
  local_38 = local_30;
LAB_00241670:
  local_34 = CONCAT31(local_34._1_3_,uVar4);
  *param_1 = local_38;
  param_1[1] = local_34;
  return param_1;
}
