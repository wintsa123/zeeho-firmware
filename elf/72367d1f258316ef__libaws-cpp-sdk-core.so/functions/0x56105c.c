// 功能：解析日期时间字符串的日期部分到 tm 结构：读取4位年份并减1900、月/日/时/分/秒，校验 T/空格等分隔符，处理可选小数秒段与时区偏移，返回解析状态。
// 名称：FUN_0056105c
// 地址：0x56105c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0056105c(int param_1,undefined4 param_2,void *param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int local_28;
  undefined4 uStack_24;
  int local_1c;
  int local_18;
  byte local_14;
  char local_13;
  char local_12;
  char local_11;

  local_28 = param_1;
  uStack_24 = param_2;
  memset(param_3,0,0x2c);
  *param_4 = 0;
  local_14 = 0;
  cVar1 = FUN_00560ee6(&local_28,4,(int)param_3 + 0x14);
  if (cVar1 == '\x01') {
    *(int *)((int)param_3 + 0x14) = *(int *)((int)param_3 + 0x14) + -0x76c;
    local_11 = FUN_00560f9a(&local_28,0x2d);
    cVar1 = FUN_00560ee6(&local_28,2,(int)param_3 + 0x10);
    if (cVar1 == '\x01') {
      *(int *)((int)param_3 + 0x10) = *(int *)((int)param_3 + 0x10) + -1;
      if ((local_11 == '\0') ||
         ((cVar1 = FUN_00560f64(&local_28,&local_14), cVar1 == '\x01' && (local_14 == 0x2d)))) {
        cVar1 = FUN_00560ee6(&local_28,2,(int)param_3 + 0xc);
        if (cVar1 == '\x01') {
          if (local_28 == 0) {
            uVar3 = 1;
          }
          else {
            cVar1 = FUN_00560f64(&local_28,&local_14);
            if ((cVar1 == '\x01') &&
               ((iVar2 = tolower((uint)local_14), iVar2 == 0x74 || (local_14 == 0x20)))) {
              cVar1 = FUN_00560ee6(&local_28,2,(int)param_3 + 8);
              if (cVar1 == '\x01') {
                local_12 = FUN_00560f9a(&local_28,0x3a);
                cVar1 = FUN_00560ee6(&local_28,2,(int)param_3 + 4);
                if (cVar1 == '\x01') {
                  if ((local_12 == '\0') ||
                     ((cVar1 = FUN_00560f64(&local_28,&local_14), cVar1 == '\x01' &&
                      (local_14 == 0x3a)))) {
                    cVar1 = FUN_00560ee6(&local_28,2,param_3);
                    if (cVar1 == '\x01') {
                      cVar1 = FUN_00560fd4(&local_28);
                      if (cVar1 == '\x01') {
                        cVar1 = FUN_00560f64(&local_28,&local_14);
                        if (cVar1 == '\x01') {
                          iVar2 = tolower((uint)local_14);
                          if (iVar2 == 0x7a) {
                            uVar3 = 1;
                          }
                          else if ((local_14 == 0x2b) || (local_14 == 0x2d)) {
                            local_13 = local_14 == 0x2d;
                            local_18 = 0;
                            cVar1 = FUN_00560ee6(&local_28,2,&local_18);
                            if (cVar1 == '\x01') {
                              FUN_00560f9a(&local_28,0x3a);
                              local_1c = 0;
                              cVar1 = FUN_00560ee6(&local_28,2,&local_1c);
                              if (cVar1 == '\x01') {
                                if (local_13 == '\0') {
                                  iVar2 = 1;
                                }
                                else {
                                  iVar2 = -1;
                                }
                                *param_4 = (local_18 * 0xe10 + local_1c * 0x3c) * iVar2;
                                uVar3 = 1;
                              }
                              else {
                                uVar3 = 0;
                              }
                            }
                            else {
                              uVar3 = 0;
                            }
                          }
                          else {
                            uVar3 = 0;
                          }
                        }
                        else {
                          uVar3 = 0;
                        }
                      }
                      else {
                        uVar3 = 0;
                      }
                    }
                    else {
                      uVar3 = 0;
                    }
                  }
                  else {
                    uVar3 = 0;
                  }
                }
                else {
                  uVar3 = 0;
                }
              }
              else {
                uVar3 = 0;
              }
            }
            else {
              uVar3 = 0;
            }
          }
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
