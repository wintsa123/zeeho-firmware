// 功能：实现 put：设置、写入或发送数据；调用 use_facet<std::ctype<char>>，操作全局量 LAB_0023effc、LAB_0023f000，根据条件分支处理，包含循环遍历。
// 名称：put
// 地址：0x23efac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::time_put<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::put(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, tm const*,
   char const*, char const*) const */

undefined4 *
std::time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::put
          (undefined4 *param_1,int *param_2,int *param_3,uint param_4,int param_5,undefined1 param_6
          ,undefined4 param_7,byte *param_8,byte *param_9)

{
  ctype *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  undefined1 uVar7;
  uint uVar8;
  uint local_34;
  int *local_30;
  uint local_2c;

  local_2c = (uint)(byte)local_2c;
  local_34._0_1_ = (undefined1)param_4;
  uVar8 = param_4 & 0xff;
  pcVar1 = use_facet<std::ctype<char>>((locale *)(param_5 + 0x6c));
  uVar5 = param_4;
  uVar7 = (undefined1)local_34;
  if (param_8 != param_9) {
    local_34 = param_4;
    do {
      uVar7 = (undefined1)uVar8;
      pbVar6 = param_8 + 1;
      uVar4 = (uint)*param_8;
      uVar5 = (uint)(byte)pcVar1[uVar4 + 0x11d];
      if (uVar5 == 0) {
        uVar5 = uVar4;
        if (*(code **)(*(int *)pcVar1 + 0x20) != ctype<char>::do_narrow) {
          uVar5 = (**(code **)(*(int *)pcVar1 + 0x20))(pcVar1);
        }
        if (uVar5 != 0) {
          pcVar1[uVar4 + 0x11d] = SUB41(uVar5,0);
          goto LAB_0023effc;
        }
LAB_0023f000:
        if (uVar8 == 0) {
          if ((byte *)param_3[5] < (byte *)param_3[6]) {
            *(byte *)param_3[5] = *param_8;
            param_3[5] = param_3[5] + 1;
          }
          else {
            iVar2 = (**(code **)(*param_3 + 0x34))(param_3);
            if (iVar2 == -1) {
              uVar8 = 1;
            }
          }
        }
      }
      else {
LAB_0023effc:
        if (uVar5 != 0x25) goto LAB_0023f000;
        uVar5 = local_34;
        if (param_9 == pbVar6) break;
        uVar4 = (uint)param_8[1];
        uVar8 = (uint)(byte)pcVar1[uVar4 + 0x11d];
        if (uVar8 == 0) {
          uVar8 = uVar4;
          if (*(code **)(*(int *)pcVar1 + 0x20) != ctype<char>::do_narrow) {
            uVar8 = (**(code **)(*(int *)pcVar1 + 0x20))(pcVar1,uVar4,0);
          }
          uVar3 = uVar8;
          if (uVar8 != 0) {
            pcVar1[uVar4 + 0x11d] = SUB41(uVar8,0);
            if (uVar8 != 0x45 && uVar8 != 0x4f) goto LAB_0023f100;
            goto LAB_0023f048;
          }
        }
        else {
          uVar3 = uVar8;
          if (uVar8 == 0x45 || uVar8 == 0x4f) {
LAB_0023f048:
            pbVar6 = param_8 + 2;
            if (param_9 == pbVar6) break;
            uVar5 = (uint)param_8[2];
            uVar3 = (uint)(byte)pcVar1[uVar5 + 0x11d];
            if ((byte)pcVar1[uVar5 + 0x11d] == 0) {
              uVar3 = uVar5;
              if (*(code **)(*(int *)pcVar1 + 0x20) != ctype<char>::do_narrow) {
                uVar3 = (**(code **)(*(int *)pcVar1 + 0x20))(pcVar1,uVar5,0);
              }
              if (uVar3 != 0) {
                pcVar1[uVar5 + 0x11d] = SUB41(uVar3,0);
              }
            }
          }
          else {
LAB_0023f100:
            uVar8 = 0;
          }
        }
        pbVar6 = pbVar6 + 1;
        local_34 = CONCAT31(local_34._1_3_,uVar7);
        (**(code **)(*param_2 + 8))
                  (&local_30,param_2,param_3,local_34,param_5,param_6,param_7,uVar3,uVar8);
        uVar8 = local_2c & 0xff;
        local_34 = (uint)local_34._1_3_ << 8;
        param_3 = local_30;
      }
      uVar7 = (undefined1)uVar8;
      param_8 = pbVar6;
      uVar5 = local_34;
    } while (param_9 != pbVar6);
  }
  local_34 = uVar5;
  local_34 = CONCAT31(local_34._1_3_,uVar7);
  *param_1 = param_3;
  param_1[1] = local_34;
  return param_1;
}
