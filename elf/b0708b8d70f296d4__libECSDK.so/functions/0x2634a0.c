// 功能：实现 __time_get<char>：查询、读取或获取所需数据；调用 block、std::char_traits<char> > std::__facet_shims::__time_get<char>、std::__facet_shims::__time_get<char>、std::string::string、DataMemoryBarrier，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：__time_get<char>
// 地址：0x2634a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00263838) */
/* std::istreambuf_iterator<char, std::char_traits<char> >
   std::__facet_shims::__time_get<char>(std::integral_constant<bool, false>, std::locale::facet
   const*, std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*, char) */

undefined4 *
std::__facet_shims::__time_get<char>
          (undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5
          ,undefined4 param_6,undefined4 param_7,int *param_8,undefined4 param_9,undefined4 param_10
          ,byte param_11)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int aiStack_160 [2];
  int iStack_158;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_13c;
  int *piStack_138;
  undefined4 uStack_110;
  int *piStack_fc;
  int iStack_f8;
  string *psStack_f4;
  undefined4 local_88;
  int *local_7c;
  byte local_70;

  iVar3 = param_11 - 100;
  switch(param_11) {
  case 100:
    (**(code **)(*param_3 + 0x10))(param_1,param_3,param_4,param_5);
    break;
  default:
    iStack_158 = local_70 - 100;
    switch(local_70) {
    case 100:
      (**(code **)(*param_8 + 0x10))(param_1,param_8,iVar3,local_88);
      break;
    default:
      piStack_138 = param_8;
      puStack_13c = param_1;
      if (iStack_f8 == 0) {
        aiStack_160[0] = 0x375b94;
        (**(code **)(*local_7c + 0xc))(&uStack_148,local_7c,iStack_158,uStack_110);
        if (*piStack_fc == 0) {
          if (*(code **)(psStack_f4 + 0x18) != (code *)0x0) {
            (**(code **)(psStack_f4 + 0x18))(psStack_f4);
          }
          std::string::string(psStack_f4,(string *)aiStack_160);
          uVar2 = *(undefined4 *)(aiStack_160[0] + -0xc);
          *(undefined4 *)(psStack_f4 + 0x18) = 0x261ea5;
          *(undefined4 *)(psStack_f4 + 4) = uVar2;
        }
        *param_1 = uStack_148;
        param_1[1] = uStack_144;
        if ((allocator *)(aiStack_160[0] + -0xc) !=
            (allocator *)std::string::_Rep::_S_empty_rep_storage) {
          piVar4 = (int *)(aiStack_160[0] + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            iVar3 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(aiStack_160[0] + -0xc));
          }
        }
      }
      else {
        (**(code **)(*local_7c + 8))(param_1,local_7c,iStack_158,uStack_110);
      }
      return param_1;
    case 0x6d:
      (**(code **)(*param_8 + 0x18))(param_1,param_8,iVar3,local_88);
      break;
    case 0x74:
      (**(code **)(*param_8 + 0xc))(param_1,param_8,iVar3,local_88);
      break;
    case 0x77:
      (**(code **)(*param_8 + 0x14))(param_1,param_8,iVar3,local_88);
      break;
    case 0x79:
      (**(code **)(*param_8 + 0x1c))(param_1,param_8,iVar3,local_88);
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
