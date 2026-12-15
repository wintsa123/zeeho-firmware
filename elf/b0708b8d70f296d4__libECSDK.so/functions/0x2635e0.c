// 功能：实现 __time_get<wchar_t>：查询、读取或获取所需数据；调用 block、std::char_traits<wchar_t> > std::__facet_shims::__time_get<wchar_t>、std::__facet_shims::__time_get<wchar_t>、std::string::string、DataMemoryBarrier，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：__time_get<wchar_t>
// 地址：0x2635e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00263838) */
/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   std::__facet_shims::__time_get<wchar_t>(std::integral_constant<bool, false>, std::locale::facet
   const*, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*, char) */

undefined4 *
std::__facet_shims::__time_get<wchar_t>
          (undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5
          ,undefined4 param_6,undefined4 param_7,int *param_8,undefined4 param_9,undefined4 param_10
          ,byte param_11)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int aiStack_d8 [2];
  int iStack_d0;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b4;
  int *piStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 local_88;
  int *piStack_74;
  int local_70;
  string *psStack_6c;

  iStack_d0 = param_11 - 100;
  switch(param_11) {
  case 100:
    (**(code **)(*param_3 + 0x10))(param_1,param_3,param_4,param_5);
    break;
  default:
    uStack_a8 = param_10;
    uStack_ac = param_9;
    puStack_b4 = param_1;
    piStack_b0 = param_3;
    if (local_70 == 0) {
      aiStack_d8[0] = 0x375b94;
      (**(code **)(*param_8 + 0xc))(&uStack_c0,param_8,iStack_d0,local_88);
      if (*piStack_74 == 0) {
        if (*(code **)(psStack_6c + 0x18) != (code *)0x0) {
          (**(code **)(psStack_6c + 0x18))(psStack_6c);
        }
        std::string::string(psStack_6c,(string *)aiStack_d8);
        uVar3 = *(undefined4 *)(aiStack_d8[0] + -0xc);
        *(undefined4 *)(psStack_6c + 0x18) = 0x261ea5;
        *(undefined4 *)(psStack_6c + 4) = uVar3;
      }
      *param_1 = uStack_c0;
      param_1[1] = uStack_bc;
      if ((allocator *)(aiStack_d8[0] + -0xc) !=
          (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar4 = (int *)(aiStack_d8[0] + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar2 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(aiStack_d8[0] + -0xc));
        }
      }
    }
    else {
      (**(code **)(*param_8 + 8))(param_1,param_8,iStack_d0,local_88);
    }
    return param_1;
  case 0x6d:
    (**(code **)(*param_3 + 0x18))(param_1,param_3,param_4,param_5);
    break;
  case 0x74:
    (**(code **)(*param_3 + 0xc))(param_1,param_3,param_4,param_5);
    break;
  case 0x77:
    (**(code **)(*param_3 + 0x14))(param_1,param_3,param_4,param_5);
    break;
  case 0x79:
    (**(code **)(*param_3 + 0x1c))(param_1,param_3,param_4,param_5);
  }
  return param_1;
}
