// 功能：实现 splitString：复制、移动或整理数据；调用 CarbitECSDK::DeviceManager::splitString、std::__cxx11::string::find_first_of、FUN_00117ea4、_M_realloc_insert<std::__cxx11::string>、operator_delete，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，包含循环遍历。
// 名称：splitString
// 地址：0x119034
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* CarbitECSDK::DeviceManager::splitString(std::__cxx11::string const&, std::__cxx11::string const&)
    */

string * CarbitECSDK::DeviceManager::splitString(string *param_1,string *param_2)

{
  uint uVar1;
  uint uVar2;
  string *in_r2;
  undefined4 *in_r3;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint *local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  uVar4 = 0;
  uVar1 = std::__cxx11::string::find_first_of(in_r2,(char *)*in_r3,0,in_r3[1]);
  uVar3 = *(uint *)(in_r2 + 4);
  uVar2 = uVar1;
  while( true ) {
    uVar3 = uVar3 - uVar4;
    if (uVar1 < uVar3) {
      uVar3 = uVar1;
    }
    local_40 = &local_38;
    FUN_00117ea4(&local_40,*(int *)in_r2 + uVar4,*(int *)in_r2 + uVar4 + uVar3);
    puVar5 = *(undefined4 **)(param_1 + 4);
    if (puVar5 == *(undefined4 **)(param_1 + 8)) {
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
      _M_realloc_insert<std::__cxx11::string>
                ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_1,puVar5
                 ,&local_40);
    }
    else {
      puVar6 = puVar5;
      if (puVar5 == (undefined4 *)0x0) {
      }
      else {
        *puVar5 = puVar5 + 2;
        if (local_40 == &local_38) {
          puVar5[2] = local_38;
          puVar5[3] = uStack_34;
          puVar5[4] = uStack_30;
          puVar5[5] = uStack_2c;
          puVar6 = *(undefined4 **)(param_1 + 4);
        }
        else {
          *puVar5 = local_40;
          puVar5[2] = local_38;
        }
        puVar5[1] = local_3c;
        local_3c = 0;
        local_38 = local_38 & 0xffffff00;
        local_40 = &local_38;
      }
      *(undefined4 **)(param_1 + 4) = puVar6 + 6;
    }
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    uVar4 = uVar2 + 1;
    if (uVar2 == 0xffffffff) break;
    uVar2 = std::__cxx11::string::find_first_of(in_r2,(char *)*in_r3,uVar4,in_r3[1]);
    uVar3 = *(uint *)(in_r2 + 4);
    uVar1 = uVar2 - uVar4;
    if (uVar3 < uVar4) {
                    /* WARNING: Subroutine does not return */
      std::__throw_out_of_range_fmt
                ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                 uVar4);
    }
  }
  return param_1;
}
