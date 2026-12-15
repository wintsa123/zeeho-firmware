// 功能：实现 trimString：处理相关业务逻辑；调用 CarbitECSDK::DeviceManager::trimString、isspace、std::__throw_out_of_range_fmt、__pos、size，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，并访问全局量 LAB_00118168，根据条件分支处理。
// 名称：trimString
// 地址：0x1180e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DeviceManager::trimString(std::__cxx11::string const&) */

string * CarbitECSDK::DeviceManager::trimString(string *param_1)

{
  int iVar1;
  int *in_r2;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint *puVar7;
  undefined4 uVar8;
  uint local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uVar5 = in_r2[1];
  uVar2 = 0;
  uVar8 = 0;
  local_38 = local_38 & 0xffffff00;
  if (uVar5 == 0) {
    *(string **)param_1 = param_1 + 8;
    *(undefined4 *)(param_1 + 4) = 0;
    *(uint *)(param_1 + 8) = local_38;
    *(undefined4 *)(param_1 + 0xc) = uStack_34;
    *(undefined4 *)(param_1 + 0x10) = uStack_30;
    *(undefined4 *)(param_1 + 0x14) = uStack_2c;
    return param_1;
  }
  iVar4 = *in_r2;
  uVar3 = uVar5 - 1;
  pbVar6 = (byte *)(iVar4 + -1);
  puVar7 = &local_38;
  do {
    pbVar6 = pbVar6 + 1;
    iVar1 = isspace((uint)*pbVar6);
    if (iVar1 == 0) break;
    uVar2 = uVar2 + 1;
  } while (uVar2 != uVar5);
  if (uVar2 <= uVar3) {
    pbVar6 = (byte *)(iVar4 + uVar5);
    do {
      pbVar6 = pbVar6 + -1;
      iVar4 = isspace((uint)*pbVar6);
      if (iVar4 == 0) {
        if (uVar2 <= uVar3) {
          uVar3 = (1 - uVar2) + uVar3;
          if (uVar5 < uVar2) {
                    /* WARNING: Subroutine does not return */
            std::__throw_out_of_range_fmt
                      ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                       "basic_string::substr",uVar2,uVar5,puVar7,uVar8);
          }
          *(string **)param_1 = param_1 + 8;
          uVar5 = in_r2[1];
          if (uVar5 < uVar2) {
                    /* WARNING: Subroutine does not return */
            std::__throw_out_of_range_fmt
                      ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                       "basic_string::basic_string",uVar2,uVar5,puVar7,uVar8);
          }
          uVar5 = uVar5 - uVar2;
          if (uVar3 < uVar5) {
            uVar5 = uVar3;
          }
          FUN_00117ea4(param_1,*in_r2 + uVar2,*in_r2 + uVar2 + uVar5);
          goto LAB_00118168;
        }
        break;
      }
      uVar3 = uVar3 - 1;
    } while (uVar2 <= uVar3);
  }
  *(string **)param_1 = param_1 + 8;
  FUN_00117ea4(param_1,"");
LAB_00118168:
  if (puVar7 != &local_38) {
    operator_delete(puVar7);
  }
  return param_1;
}
