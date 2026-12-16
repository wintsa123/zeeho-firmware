// 功能：实现 get：查询、读取或获取所需数据；调用 use_facet<std::ctype<char>>、_M_widen_init、_M_extract_via_format，操作全局量 LAB_0025b69c、LAB_0025b6ac，根据条件分支处理，包含循环遍历。
// 名称：get
// 地址：0x25b640
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*, char const*, char const*)
   const */

undefined4 *
std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::get
          (undefined4 *param_1,int *param_2,int *param_3,uint param_4,int *param_5,uint param_6,
          int param_7,uint *param_8,undefined4 param_9,byte *param_10,byte *param_11)

{
  byte *pbVar1;
  int *piVar2;
  bool bVar3;
  ctype cVar4;
  ctype *pcVar5;
  ctype *this;
  uint uVar6;
  int iVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  uint local_74;
  byte *local_6c;
  int *local_50;
  uint uStack_4c;
  int *local_48;
  uint local_44;
  ctype local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  int *local_38;
  uint uStack_34;
  int *local_30;
  uint uStack_2c;

  local_48 = param_3;
  local_44 = param_4;
  pcVar5 = use_facet<std::ctype<char>>((locale *)(param_7 + 0x6c));
  *param_8 = 0;
  if (param_10 != param_11) {
    while (param_3 != (int *)0x0) {
      uVar10 = param_4;
      if (param_4 == 0xffffffff) {
        if ((byte *)param_3[2] < (byte *)param_3[3]) {
          uVar10 = (uint)*(byte *)param_3[2];
        }
        else {
          uVar10 = (**(code **)(*param_3 + 0x24))(param_3);
          if (uVar10 == 0xffffffff) break;
        }
      }
      iVar9 = 0;
      param_4 = uVar10;
      if (param_5 != (int *)0x0) goto LAB_0025b69c;
LAB_0025b6ac:
      uVar6 = (uint)*param_10;
      uVar10 = (uint)(byte)pcVar5[uVar6 + 0x11d];
      if (uVar10 == 0) {
        uVar10 = uVar6;
        if (*(code **)(*(int *)pcVar5 + 0x20) != ctype<char>::do_narrow) {
          uVar10 = (**(code **)(*(int *)pcVar5 + 0x20))(pcVar5,uVar6,0);
        }
        if (uVar10 != 0) {
          pcVar5[uVar6 + 0x11d] = SUB41(uVar10,0);
          goto LAB_0025b6be;
        }
LAB_0025b6c2:
        iVar9 = *(int *)(pcVar5 + 0x18);
        if ((*(ushort *)(iVar9 + (uint)*param_10 * 2) & 0x2000) != 0) {
          if (param_11 == param_10 + 1) {
            param_10 = param_11;
          }
          else if ((int)((uint)*(ushort *)(iVar9 + (uint)param_10[1] * 2) << 0x12) < 0) {
            pbVar1 = param_10 + 2;
            do {
              param_10 = pbVar1;
              if (param_11 == param_10) break;
              pbVar1 = param_10 + 1;
            } while ((int)((uint)*(ushort *)(iVar9 + (uint)*param_10 * 2) << 0x12) < 0);
          }
          else {
            param_10 = param_10 + 1;
          }
          do {
            if (param_3 == (int *)0x0) goto LAB_0025ba16;
            if (param_4 == 0xffffffff) {
              if ((byte *)param_3[2] < (byte *)param_3[3]) {
                param_4 = (uint)*(byte *)param_3[2];
              }
              else {
                param_4 = (**(code **)(*param_3 + 0x24))(param_3);
                if (param_4 == 0xffffffff) goto LAB_0025ba16;
              }
            }
            if (param_5 != (int *)0x0) {
              iVar9 = 0;
              piVar2 = param_3;
              do {
                param_3 = piVar2;
                if (param_6 == 0xffffffff) {
                  if ((byte *)param_5[2] < (byte *)param_5[3]) {
                    param_6 = (uint)*(byte *)param_5[2];
                    goto LAB_0025b71e;
                  }
                  param_6 = (**(code **)(*param_5 + 0x24))(param_5);
                  if (param_6 != 0xffffffff) goto LAB_0025b71e;
                  iVar7 = 1;
                  param_5 = (int *)0x0;
                }
                else {
LAB_0025b71e:
                  iVar7 = 0;
                }
                if (iVar7 == iVar9) goto LAB_0025b86a;
                if (param_3 != (int *)0x0) {
                  if (param_4 != 0xffffffff) break;
                  if ((byte *)param_3[2] < (byte *)param_3[3]) {
                    param_4 = (uint)*(byte *)param_3[2];
                    break;
                  }
                  param_4 = (**(code **)(*param_3 + 0x24))(param_3);
                  if (param_4 != 0xffffffff) break;
                }
                param_3 = (int *)(*(ushort *)(*(int *)(pcVar5 + 0x18) + 0x1fe) & 0x2000);
                if ((*(ushort *)(*(int *)(pcVar5 + 0x18) + 0x1fe) & 0x2000) == 0) {
                  goto LAB_0025b86a;
                }
LAB_0025ba16:
                param_3 = param_5;
                iVar9 = 1;
                piVar2 = (int *)0x0;
                param_5 = param_3;
                if (param_3 == (int *)0x0) goto LAB_0025b86a;
              } while( true );
            }
            if (-1 < (int)((uint)*(ushort *)(*(int *)(pcVar5 + 0x18) + (param_4 & 0xff) * 2) << 0x12
                          )) goto LAB_0025b86a;
            if ((uint)param_3[2] < (uint)param_3[3]) {
              param_3[2] = param_3[2] + 1;
            }
            else {
              (**(code **)(*param_3 + 0x28))(param_3);
            }
            param_4 = 0xffffffff;
          } while( true );
        }
        if (param_3 == (int *)0x0) {
          iVar9 = (**(code **)(*(int *)pcVar5 + 0x10))(pcVar5,0xff);
          iVar7 = (**(code **)(*(int *)pcVar5 + 0x10))(pcVar5,*param_10);
          if (iVar7 != iVar9) {
LAB_0025bb78:
            iVar9 = (**(code **)(*(int *)pcVar5 + 8))(pcVar5,0xff);
            iVar7 = (**(code **)(*(int *)pcVar5 + 8))(pcVar5,*param_10);
            if (iVar7 != iVar9) {
              param_3 = (int *)0x0;
              goto LAB_0025bb2c;
            }
            goto LAB_0025bb96;
          }
        }
        else if (param_4 == 0xffffffff) {
          if ((byte *)param_3[2] < (byte *)param_3[3]) {
            param_4 = (uint)*(byte *)param_3[2];
            goto LAB_0025b8f8;
          }
          param_4 = (**(code **)(*param_3 + 0x24))(param_3);
          if (param_4 != 0xffffffff) goto LAB_0025b8f8;
          iVar9 = (**(code **)(*(int *)pcVar5 + 0x10))(pcVar5,0xff);
          iVar7 = (**(code **)(*(int *)pcVar5 + 0x10))(pcVar5,*param_10);
          if (iVar7 != iVar9) goto LAB_0025bb78;
LAB_0025bb96:
          param_3 = (int *)0x0;
        }
        else {
LAB_0025b8f8:
          uVar10 = param_4 & 0xff;
          iVar9 = (**(code **)(*(int *)pcVar5 + 0x10))(pcVar5,uVar10);
          uVar11 = (**(code **)(*(int *)pcVar5 + 0x10))(pcVar5,*param_10);
          if ((int)uVar11 != iVar9) {
            if (param_4 == 0xffffffff) {
              if ((byte *)param_3[2] < (byte *)param_3[3]) {
                param_4 = (uint)*(byte *)param_3[2];
              }
              else {
                param_4 = (**(code **)(*param_3 + 0x24))(param_3,(int)((ulonglong)uVar11 >> 0x20));
                if (param_4 == 0xffffffff) goto LAB_0025bb78;
              }
              uVar10 = param_4 & 0xff;
            }
            iVar9 = (**(code **)(*(int *)pcVar5 + 8))(pcVar5,uVar10);
            iVar7 = (**(code **)(*(int *)pcVar5 + 8))(pcVar5,*param_10);
            if (iVar9 != iVar7) goto LAB_0025bb2c;
          }
          if ((uint)param_3[2] < (uint)param_3[3]) {
            param_3[2] = param_3[2] + 1;
          }
          else {
            (**(code **)(*param_3 + 0x28))(param_3);
          }
          param_4 = 0xffffffff;
        }
        param_10 = param_10 + 1;
      }
      else {
LAB_0025b6be:
        if (uVar10 != 0x25) goto LAB_0025b6c2;
        local_6c = param_10 + 1;
        if (param_11 == local_6c) {
LAB_0025bb2c:
          *param_8 = 4;
          goto LAB_0025b87a;
        }
        uVar10 = (uint)param_10[1];
        local_74 = (uint)(byte)pcVar5[uVar10 + 0x11d];
        if (local_74 == 0) {
          uVar6 = uVar10;
          if (*(code **)(*(int *)pcVar5 + 0x20) != ctype<char>::do_narrow) {
            uVar6 = (**(code **)(*(int *)pcVar5 + 0x20))(pcVar5,uVar10,0);
          }
          local_74 = uVar6;
          if (uVar6 != 0) {
            pcVar5[uVar10 + 0x11d] = SUB41(uVar6,0);
            if (!(uVar6 != 0x45 && uVar6 != 0x4f)) goto LAB_0025b796;
            goto LAB_0025b992;
          }
        }
        else if (local_74 == 0x45 || local_74 == 0x4f) {
LAB_0025b796:
          local_6c = param_10 + 2;
          if (param_11 == local_6c) goto LAB_0025bb2c;
          uVar10 = (uint)param_10[2];
          uVar6 = (uint)(byte)pcVar5[uVar10 + 0x11d];
          if (uVar6 == 0) {
            uVar6 = uVar10;
            if (*(code **)(*(int *)pcVar5 + 0x20) != ctype<char>::do_narrow) {
              uVar6 = (**(code **)(*(int *)pcVar5 + 0x20))(pcVar5,uVar10,0);
            }
            if (uVar6 != 0) {
              pcVar5[uVar10 + 0x11d] = SUB41(uVar6,0);
            }
          }
        }
        else {
LAB_0025b992:
          uVar6 = local_74;
          local_74 = 0;
        }
        if (*(code **)(*param_2 + 0x20) == do_get) {
          this = use_facet<std::ctype<char>>((locale *)(param_7 + 0x6c));
          *param_8 = 0;
          if (this[0x1c] == (ctype)0x0) {
            ctype<char>::_M_widen_init((ctype<char> *)this);
            cVar4 = (ctype)0x25;
            if (*(code **)(*(int *)this + 0x18) != ctype<char>::do_widen) {
              cVar4 = (ctype)(**(code **)(*(int *)this + 0x18))(this,0x25);
            }
          }
          else {
            cVar4 = this[0x42];
          }
          local_3c = cVar4;
          if (local_74 == 0) {
            local_3a = 0;
            local_3b = (char)uVar6;
          }
          else {
            local_3b = (undefined1)local_74;
            local_39 = 0;
            local_3a = (char)uVar6;
          }
          local_38 = param_3;
          uStack_34 = param_4;
          local_30 = param_5;
          uStack_2c = param_6;
          _M_extract_via_format
                    (&local_50,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                     &local_3c);
          uVar10 = uStack_4c;
          param_3 = local_50;
          local_38 = local_50;
          uStack_34 = uStack_4c;
          if (local_50 == (int *)0x0) {
LAB_0025bbbc:
            param_3 = param_5;
            if (param_5 != (int *)0x0) {
              param_3 = (int *)0x0;
              bVar8 = true;
              goto LAB_0025b84c;
            }
LAB_0025b85a:
            *param_8 = *param_8 | 2;
            param_4 = uVar10;
          }
          else {
            param_4 = uStack_4c;
            if (uStack_4c == 0xffffffff) {
              if ((byte *)local_50[2] < (byte *)local_50[3]) {
                param_4 = (uint)*(byte *)local_50[2];
              }
              else {
                param_4 = (**(code **)(*local_50 + 0x24))(local_50);
                if (param_4 == 0xffffffff) goto LAB_0025bbbc;
              }
            }
            bVar8 = false;
            uVar10 = param_4;
            if (param_5 != (int *)0x0) {
LAB_0025b84c:
              if ((param_6 == 0xffffffff) && ((uint)param_5[3] <= (uint)param_5[2])) {
                iVar9 = (**(code **)(*param_5 + 0x24))(param_5);
                bVar3 = iVar9 == -1;
              }
              else {
                bVar3 = false;
              }
              param_4 = uVar10;
              if (bVar3 == bVar8) goto LAB_0025b85a;
            }
          }
        }
        else {
          local_48 = param_3;
          local_44 = param_4;
          (**(code **)(*param_2 + 0x20))
                    (&local_50,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar6
                     ,local_74);
          local_48 = local_50;
          local_44 = uStack_4c;
          param_3 = local_50;
          param_4 = uStack_4c;
        }
        param_10 = local_6c + 1;
      }
LAB_0025b86a:
      if ((param_11 == param_10) || (*param_8 != 0)) goto LAB_0025b87a;
    }
    if (param_5 == (int *)0x0) {
      param_3 = param_5;
    }
    else {
      param_3 = (int *)0x0;
      iVar9 = 1;
LAB_0025b69c:
      if (param_6 == 0xffffffff) {
        if ((byte *)param_5[2] < (byte *)param_5[3]) {
          param_6 = (uint)*(byte *)param_5[2];
          goto LAB_0025b6a4;
        }
        param_6 = (**(code **)(*param_5 + 0x24))(param_5);
        if (param_6 != 0xffffffff) goto LAB_0025b6a4;
        iVar7 = 1;
        param_5 = (int *)0x0;
      }
      else {
LAB_0025b6a4:
        iVar7 = 0;
      }
      if (iVar7 != iVar9) goto LAB_0025b6ac;
    }
    *param_8 = 6;
  }
LAB_0025b87a:
  *param_1 = param_3;
  param_1[1] = param_4;
  return param_1;
}
