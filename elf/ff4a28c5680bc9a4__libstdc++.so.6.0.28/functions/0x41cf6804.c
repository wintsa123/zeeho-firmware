// 功能：实现 do_put：设置、写入或发送数据；调用 operator、memset、_M_insert_int<long>，操作全局量 LAB_41cf68b8、LAB_41cf6848，根据条件分支处理，读写参数对象字段。
// 名称：do_put
// 地址：0x41cf6804
// 组件：libstdc++.so.6.0.28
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
  int iVar2;
  size_t sVar3;
  undefined1 uVar4;
  int iVar5;
  undefined1 *__s;
  undefined1 auStack_48 [4];
  size_t local_44;
  uint local_40;
  uint local_3c;
  int *local_38;
  uint local_34;
  int *local_30;
  undefined1 local_2c;

  local_3c = *(uint *)(param_5 + 0xc);
  local_38 = param_3;
  local_34 = param_4;
  if ((int)(local_3c << 0x1f) < 0) {
    local_34._0_1_ = (undefined1)param_4;
    uVar4 = (undefined1)local_34;
    param_4 = param_4 & 0xff;
    iVar2 = __use_cache<std::__numpunct_cache<char>>::operator()
                      ((__use_cache<std::__numpunct_cache<char>> *)&local_30,
                       (locale *)(param_5 + 0x6c));
    local_40 = local_3c;
    if (param_7 == '\0') {
      local_3c = *(undefined4 *)(iVar2 + 0x1c);
      iVar5 = *(int *)(iVar2 + 0x20);
      iVar2 = *(int *)(param_5 + 8);
      if (iVar5 < iVar2) goto LAB_41cf68b8;
    }
    else {
      local_3c = *(undefined4 *)(iVar2 + 0x14);
      iVar5 = *(int *)(iVar2 + 0x18);
      iVar2 = *(int *)(param_5 + 8);
      if (iVar5 < iVar2) {
LAB_41cf68b8:
        local_44 = iVar2 - iVar5;
        __s = auStack_48 + -(local_44 + 7 & 0xfffffff8);
        memset(__s,(uint)param_6,local_44);
        sVar1 = local_44;
        *(undefined4 *)(param_5 + 8) = 0;
        if ((local_40 & 0xb0) == 0x20) {
          if (param_4 != 0) goto LAB_41cf6848;
          iVar2 = (**(code **)(*param_3 + 0x30))(param_3,local_3c,iVar5);
          sVar1 = local_44;
          if (iVar5 == iVar2) {
            sVar3 = (**(code **)(*param_3 + 0x30))(param_3,__s,local_44);
            if (sVar1 != sVar3) {
              uVar4 = 1;
            }
            goto LAB_41cf6848;
          }
        }
        else {
          if (param_4 != 0) goto LAB_41cf6848;
          sVar3 = (**(code **)(*param_3 + 0x30))(param_3,__s,local_44);
          if (sVar1 == sVar3) {
            iVar2 = (**(code **)(*param_3 + 0x30))(param_3,local_3c,iVar5);
            if (iVar5 != iVar2) {
              uVar4 = 1;
            }
            goto LAB_41cf6848;
          }
        }
        uVar4 = 1;
        goto LAB_41cf6848;
      }
    }
    *(undefined4 *)(param_5 + 8) = 0;
    local_30 = param_3;
    if ((param_4 == 0) &&
       (iVar2 = (**(code **)(*param_3 + 0x30))(param_3,local_3c,iVar5), iVar5 != iVar2)) {
      uVar4 = 1;
    }
  }
  else {
    _M_insert_int<long>(&local_30,param_2,param_3,param_4,param_5,(uint)param_6,param_7);
    uVar4 = local_2c;
  }
  local_38 = local_30;
LAB_41cf6848:
  local_34 = CONCAT31(local_34._1_3_,uVar4);
  *param_1 = local_38;
  param_1[1] = local_34;
  return param_1;
}
