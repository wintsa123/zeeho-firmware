// 功能：实现 __do_dyncast：处理相关业务逻辑；调用 __cxxabiv1::__vmi_class_type_info::__do_dyncast，操作全局量 LAB_002361ca、LAB_00236166，根据条件分支处理，包含循环遍历。
// 名称：__do_dyncast
// 地址：0x236034
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__vmi_class_type_info::__do_dyncast(int, __cxxabiv1::__class_type_info::__sub_kind,
   __cxxabiv1::__class_type_info const*, void const*, __cxxabiv1::__class_type_info const*, void
   const*, __cxxabiv1::__class_type_info::__dyncast_result&) const */

uint __thiscall
__cxxabiv1::__vmi_class_type_info::__do_dyncast
          (__vmi_class_type_info *this,int param_1,uint param_3,type_info *param_4,uint *param_5,
          type_info *param_6,uint *param_7,int *param_8)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *extraout_r3;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint unaff_r4;
  bool bVar9;
  undefined8 uVar10;
  uint local_60;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  int local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  if (param_8[4] << 0x1b < 0) {
    param_8[4] = *(int *)(this + 8);
  }
  if ((param_5 == param_7) &&
     (iVar5 = std::type_info::operator==((type_info *)this,param_6), iVar5 != 0)) {
    param_8[2] = param_3;
    return 0;
  }
  uVar10 = std::type_info::operator==((type_info *)this,param_4);
  uVar6 = (uint)((ulonglong)uVar10 >> 0x20);
  if ((int)uVar10 == 0) {
    if (-1 < param_1) {
      puVar1 = param_7;
    }
    else {
      uVar6 = 0;
      puVar1 = extraout_r3;
    }
    local_50 = 1;
    if (-1 < param_1) {
      uVar6 = (int)puVar1 - param_1;
    }
    local_60 = 0;
    local_44 = 0;
    do {
      for (iVar5 = *(int *)(this + 0xc); iVar5 != 0; iVar5 = iVar5 + -1) {
        local_2c = param_8[4];
        local_3c = 0;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        iVar7 = *(int *)(this + iVar5 * 8 + 0xc);
        bVar9 = iVar7 << 0x1f < 0;
        if (bVar9) {
          unaff_r4 = *param_5;
        }
        iVar3 = iVar7 >> 8;
        if (bVar9) {
          iVar3 = *(int *)(unaff_r4 + iVar3);
          uVar4 = param_3 | 1;
        }
        else {
          uVar4 = param_3;
        }
        if ((uVar6 == 0) || (uVar6 < (uint)(iVar3 + (int)param_5) != local_50)) {
          if (-1 < iVar7 << 0x1e) {
            if ((param_1 == -2) && (unaff_r4 = 0, (local_2c & 3) == 0)) goto LAB_002361ca;
            uVar4 = uVar4 & 0xfffffffd;
          }
          uVar2 = (**(code **)(**(int **)(this + iVar5 * 8 + 8) + 0x1c))
                            (*(int **)(this + iVar5 * 8 + 8),param_1,uVar4,param_4,
                             iVar3 + (int)param_5,param_6,param_7,&local_3c);
          uVar4 = local_30;
          uVar8 = local_34 | param_8[2];
          param_8[2] = uVar8;
          if ((local_30 & 0xfffffffb) == 2) {
            param_8[3] = local_30;
            *param_8 = local_3c;
            param_8[1] = local_38;
            return uVar2;
          }
          iVar7 = *param_8;
          if (local_60 == 0) {
            if (iVar7 != 0) goto LAB_00236166;
            if (uVar8 == 0 || local_3c == 0) {
              local_60 = uVar2;
            }
            *param_8 = local_3c;
            param_8[1] = local_38;
            if ((uVar8 != 0 && local_3c != 0) && (local_60 = uVar2, -1 < *(int *)(this + 8) << 0x1f)
               ) {
              return uVar2;
            }
          }
          else if (iVar7 == 0) {
            if (local_3c == 0) goto LAB_002361c4;
LAB_00236178:
            local_48 = param_8[3];
            if (((int)uVar8 < 4) || (((int)(uVar8 << 0x1f) < 0 && (param_8[4] << 0x1e < 0)))) {
              local_4c = local_30;
              if ((int)local_48 < 1) {
                if (((int)local_30 < 4) ||
                   (((int)(local_30 << 0x1f) < 0 && (*(int *)(this + 8) << 0x1e < 0)))) {
                  if (param_1 < 0) {
                    if (param_1 == -2) {
                      if ((int)local_30 < 1) goto LAB_0023620a;
LAB_002362bc:
                      local_48 = 1;
                      goto LAB_00236194;
                    }
                    local_48 = (**(code **)(*(int *)param_4 + 0x20))
                                         (param_4,param_1,iVar7,param_6,param_7);
                    goto LAB_00236190;
                  }
                  if (param_7 != (uint *)(iVar7 + param_1)) {
                    if (0 < (int)local_30) goto LAB_002362bc;
                    if (param_7 == (uint *)(local_3c + param_1)) goto LAB_00236350;
                    local_48 = 1;
LAB_002362fa:
                    local_4c = local_48;
                    uVar4 = local_48 ^ 1;
                    goto LAB_0023629e;
                  }
                  if (0 < (int)local_30) {
                    local_48 = 6;
                    goto LAB_00236194;
                  }
                  local_4c = 6;
                  goto LAB_002362a2;
                }
                if ((int)(local_30 ^ 1) < 4) {
                  local_48 = 1;
                  goto LAB_002361fe;
                }
LAB_002361a4:
                uVar4 = local_4c & 2;
LAB_002361a8:
                local_60 = 0;
                *param_8 = local_3c;
                param_8[1] = local_38;
              }
              else {
LAB_00236190:
                if (0 < (int)uVar4) {
LAB_00236194:
                  if (3 < (int)(local_48 ^ local_4c)) goto LAB_0023619c;
                  goto LAB_002361fe;
                }
                if (((int)local_48 < 4) ||
                   (((int)(local_48 << 0x1f) < 0 && (*(int *)(this + 8) << 0x1e < 0)))) {
                  if (-1 < param_1) {
                    if (param_7 != (uint *)(local_3c + param_1)) goto LAB_002362fa;
                    if (3 < (int)(local_48 ^ 6)) {
LAB_00236350:
                      local_4c = 6;
                      uVar4 = 2;
                      goto LAB_002361a8;
                    }
                    local_4c = local_48 & 6;
                    goto LAB_00236202;
                  }
                  if (param_1 != -2) {
                    local_4c = (**(code **)(*(int *)param_4 + 0x20))
                                         (param_4,param_1,local_3c,param_6,param_7);
                    goto LAB_00236194;
                  }
                }
                uVar4 = local_48 ^ 1;
                local_4c = local_48;
LAB_0023629e:
                if ((int)uVar4 < 4) goto LAB_00236208;
LAB_002362a2:
                uVar4 = local_4c & 2;
              }
LAB_002361b2:
              param_8[3] = local_4c;
              if (uVar4 != 0) {
                return 0;
              }
              if (-1 < (int)(local_4c << 0x1f)) {
                return 0;
              }
              uVar8 = param_8[2];
              local_30 = local_4c;
            }
            else {
              if (local_48 == 0) {
                if (local_30 != 0) {
                  local_4c = local_30;
                  local_48 = 1;
                  goto LAB_00236194;
                }
              }
              else {
                if (local_30 == 0) {
                  uVar4 = local_48 ^ 1;
                  local_4c = local_48;
                  goto LAB_0023629e;
                }
                local_4c = local_30;
                if (3 < (int)(local_48 ^ local_30)) {
LAB_0023619c:
                  if (3 < (int)local_4c) goto LAB_002361a4;
                  uVar4 = local_48 & 2;
                  local_4c = local_48;
                  goto LAB_002361b2;
                }
LAB_002361fe:
                local_4c = local_4c & local_48;
LAB_00236202:
                if (3 < (int)local_4c) {
                  *param_8 = 0;
                  param_8[3] = 2;
                  return 1;
                }
LAB_00236208:
                uVar8 = param_8[2];
                local_30 = local_4c;
              }
LAB_0023620a:
              *param_8 = 0;
              param_8[3] = 1;
              local_60 = 1;
            }
          }
          else {
LAB_00236166:
            if (local_3c == iVar7) {
              param_8[1] = param_8[1] | local_38;
            }
            else {
              if (local_3c != 0) {
                uVar2 = uVar2 | 1;
              }
              if ((uVar2 & 0xff) != 0) goto LAB_00236178;
            }
          }
LAB_002361c4:
          unaff_r4 = local_30;
          if (uVar8 == 4) {
            return local_60;
          }
        }
        else {
          local_44 = 1;
          unaff_r4 = local_50;
        }
LAB_002361ca:
      }
      local_44 = local_50 & local_44;
      local_50 = 0;
    } while (local_44 != 0);
  }
  else {
    *param_8 = (int)param_5;
    param_8[1] = param_3;
    if (param_1 < 0) {
      if (param_1 != -2) {
        return 0;
      }
      local_60 = 0;
      param_8[3] = 1;
    }
    else {
      local_60 = 0;
      if (param_7 == (uint *)((int)param_5 + param_1)) {
        iVar5 = 6;
      }
      else {
        iVar5 = 1;
      }
      param_8[3] = iVar5;
    }
  }
  return local_60;
}
