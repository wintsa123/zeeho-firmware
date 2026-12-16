// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002162e、FUN_0002bf8a、FUN_00022b3a，操作全局量 LAB_000214ec，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000213ce
// 地址：0x213ce
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000213ce(undefined4 param_1)

{
  int iVar1;
  int local_c;

  local_c = FUN_0002162e(param_1);
  if (local_c < 0x294) {
    if (local_c < 0x28a) {
      if (local_c == 0x1ad) {
LAB_000214ec:
        return 0x1ad;
      }
      if (local_c < 0x1ae) {
        if (local_c == 0x1a9) {
          return 0x1a9;
        }
        if (local_c < 0x1aa) {
          if (local_c == 0x1a5) {
            return 0x1a5;
          }
          if (local_c < 0x1a6) {
            if (local_c == 0xa6) {
              return 0x25;
            }
            if (local_c < 0xa7) {
              if (local_c == 0x62) {
                return 0x25;
              }
              if (local_c < 99) {
                if (local_c == 0x61) {
                  return 5;
                }
                if (local_c < 0x62) {
                  if (local_c == 0x3d) {
                    return 0x1e;
                  }
                  if (local_c < 0x3e) {
                    if (local_c == 0x25) {
                      return 0x25;
                    }
                    if (local_c < 0x26) {
                      if (local_c == 5) {
                        return 5;
                      }
                      if (local_c == 0x1e) {
                        return 0x1e;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      switch(local_c) {
      case 0x28a:
      case 0x28d:
        return 0x1a5;
      case 0x28b:
      case 0x28e:
        return 0x1a9;
      case 0x28c:
      case 0x28f:
        goto LAB_000214ec;
      case 0x290:
      case 0x291:
        return 0x1e;
      case 0x292:
      case 0x293:
        return 0x1e;
      }
    }
  }
  iVar1 = FUN_0002bf8a(local_c);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x10) == 0)) {
    local_c = 0;
  }
  FUN_00022b3a(iVar1);
  return local_c;
}
