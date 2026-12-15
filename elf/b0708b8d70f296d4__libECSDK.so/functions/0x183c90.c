// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::__cxx11::string::_M_append、std::__throw_length_error、std::__throw_out_of_range_fmt、__pos、size，使用字符串 "basic_string::append"，并访问全局量 DAT_0036efc8，根据条件分支处理。
// 名称：FUN_00183c90
// 地址：0x183c90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00183c90(undefined4 *param_1,int *param_2,string *param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  uchar *__s;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint local_84;
  Base64 aBStack_80 [16];
  char *local_70;
  uint local_6c;
  char local_68 [16];
  undefined1 *local_58;
  int local_54;
  undefined1 auStack_50 [16];
  uchar *local_40;
  uint local_3c;
  uchar local_38 [20];

  uVar2 = param_1[1];
  uVar6 = param_2[1];
  if (DAT_0036efc8 - 2U < 2) {
    uVar8 = 900;
  }
  else {
    uVar8 = 3000;
  }
  pcVar4 = (char *)*param_1;
  if (uVar2 < uVar8) {
    uVar8 = uVar8 - uVar2;
  }
  if (uVar6 == 0) {
    std::__cxx11::string::_M_append(param_3,pcVar4,uVar2);
    if (*(int *)(param_3 + 4) == 0x7fffffff) {
LAB_00183efa:
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append(param_3,"\n",1);
  }
  else {
    param_4 = param_4 ^ 1;
    if (uVar8 < 8) {
      param_4 = param_4 | 1;
    }
    bVar9 = param_4 == 0;
    if (bVar9) {
      uVar8 = (uVar8 - 3 >> 2) * 3;
    }
    uVar7 = 0;
    while( true ) {
      uVar5 = uVar6 - uVar7;
      if (uVar8 <= uVar6 - uVar7) {
        uVar5 = uVar8;
      }
      std::__cxx11::string::_M_append(param_3,pcVar4,uVar2);
      uVar2 = param_2[1];
      if (bVar9) {
        local_6c = 0;
        local_68[0] = '\0';
        local_70 = local_68;
        if (uVar2 < uVar7) {
                    /* WARNING: Subroutine does not return */
          std::__throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr"
                     ,uVar7,uVar2);
        }
        uVar2 = uVar2 - uVar7;
        if (uVar5 < uVar2) {
          uVar2 = uVar5;
        }
        local_58 = auStack_50;
        FUN_00183c2c(&local_58,*param_2 + uVar7,*param_2 + uVar7 + uVar2);
        local_40 = local_38;
        FUN_00183c2c(&local_40,local_58,local_58 + local_54);
        if (local_3c != 0) {
          uVar2 = 0;
          do {
            local_40[uVar2] = "ECSDK_LOG_XOR_KEY_V1"[uVar2 % 0x14] ^ local_40[uVar2];
            uVar2 = uVar2 + 1;
          } while (uVar2 < local_3c);
        }
        CarbitECSDK::Base64::Base64(aBStack_80);
        local_84 = ((local_3c + 2) / 3) * 4;
        bVar1 = bVar9;
        if (local_84 == 0) {
          local_6c = local_84;
          *local_70 = '\0';
        }
        else {
          uVar2 = local_84 + 1;
          __s = operator_new(uVar2);
          memset(__s,0,uVar2);
          iVar3 = CarbitECSDK::Base64::Encode(aBStack_80,local_40,local_3c,__s,&local_84);
          if (iVar3 == 0) {
            std::__cxx11::string::_M_replace((string *)&local_70,0,local_6c,(char *)__s,local_84);
            operator_delete(__s);
          }
          else {
            operator_delete(__s);
            bVar1 = false;
          }
        }
        CarbitECSDK::Base64::~Base64(aBStack_80);
        if (local_40 != local_38) {
          operator_delete(local_40);
        }
        if (local_58 != auStack_50) {
          operator_delete(local_58);
        }
        if (bVar1) {
          if (0x7fffffffU - *(int *)(param_3 + 4) < 3) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("basic_string::append");
          }
          std::__cxx11::string::_M_append(param_3,"E1|",3);
          std::__cxx11::string::_M_append(param_3,local_70,local_6c);
        }
        else {
          uVar2 = param_2[1];
          if (uVar2 < uVar7) {
                    /* WARNING: Subroutine does not return */
            std::__throw_out_of_range_fmt
                      ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                       "basic_string::append",uVar7,uVar2);
          }
          uVar6 = uVar2 - uVar7;
          if (uVar5 <= uVar2 - uVar7) {
            uVar6 = uVar5;
          }
          std::__cxx11::string::_M_append(param_3,(char *)(*param_2 + uVar7),uVar6);
        }
        if (local_70 != local_68) {
          operator_delete(local_70);
        }
      }
      else {
        if (uVar2 < uVar7) {
                    /* WARNING: Subroutine does not return */
          std::__throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::append"
                     ,uVar7,uVar2);
        }
        uVar6 = uVar2 - uVar7;
        if (uVar5 <= uVar2 - uVar7) {
          uVar6 = uVar5;
        }
        std::__cxx11::string::_M_append(param_3,(char *)(*param_2 + uVar7),uVar6);
      }
      if (*(int *)(param_3 + 4) == 0x7fffffff) goto LAB_00183efa;
      uVar7 = uVar7 + uVar5;
      std::__cxx11::string::_M_append(param_3,"\n",1);
      uVar6 = param_2[1];
      if (uVar6 <= uVar7) break;
      pcVar4 = (char *)*param_1;
      uVar2 = param_1[1];
    }
  }
  return;
}
