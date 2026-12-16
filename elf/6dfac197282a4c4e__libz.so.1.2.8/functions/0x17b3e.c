// 功能：实现 gzread：处理相关业务逻辑；调用 FUN_00017ae4、memcpy、CARRY4、FUN_00017824、FUN_000179c4，使用字符串 "requested length does not fit in int"，并访问全局量 LAB_00017bac，根据条件分支处理。
// 名称：gzread
// 地址：0x17b3e
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

int gzread(int *param_1,void *param_2,void *param_3)

{
  int iVar1;
  uint uVar2;
  void *__n;
  int iVar3;
  void *local_24;

  if (((param_1 != (int *)0x0) && (param_1[4] == 0x1c4f)) &&
     ((param_1[0x17] == 0 || (param_1[0x17] == -5)))) {
    local_24 = param_2;
    if (-1 < (int)param_3) {
      if (param_3 == (void *)0x0) {
        return 0;
      }
      if (param_1[0x16] != 0) {
        param_1[0x16] = 0;
        iVar3 = FUN_00017ae4(param_1,param_2,param_1[0x14],param_1[0x15],param_1);
        if (iVar3 == -1) {
          return -1;
        }
      }
      iVar3 = 0;
      do {
        while (__n = (void *)*param_1, __n != (void *)0x0) {
          if (param_3 <= __n) {
            __n = param_3;
          }
          local_24 = __n;
          memcpy(param_2,(void *)param_1[1],(size_t)__n);
          param_1[1] = param_1[1] + (int)__n;
          *param_1 = *param_1 - (int)__n;
LAB_00017bac:
          uVar2 = param_1[2];
          param_2 = (void *)((int)param_2 + (int)local_24);
          iVar3 = iVar3 + (int)local_24;
          param_3 = (void *)((int)param_3 - (int)local_24);
          param_1[2] = uVar2 + (int)local_24;
          param_1[3] = param_1[3] + (uint)CARRY4(uVar2,(uint)local_24);
          if (param_3 == (void *)0x0) {
            return iVar3;
          }
        }
        if ((param_1[0x10] != 0) && (param_1[0x1a] == 0)) {
          param_1[0x11] = 1;
          return iVar3;
        }
        if ((param_1[0xc] != 0) && ((void *)(param_1[7] << 1) <= param_3)) {
          if (param_1[0xc] == 1) {
            iVar1 = FUN_00017824(param_1,param_2,param_3,&local_24);
            if (iVar1 == -1) {
              return -1;
            }
          }
          else {
            param_1[0x1c] = (int)param_2;
            param_1[0x1d] = (int)param_3;
            iVar1 = FUN_000179c4(param_1);
            if (iVar1 == -1) {
              return -1;
            }
            local_24 = (void *)*param_1;
            *param_1 = 0;
          }
          goto LAB_00017bac;
        }
        iVar1 = FUN_00017a7c(param_1);
        if (iVar1 == -1) {
          return -1;
        }
      } while( true );
    }
    FUN_0001736c(param_1,0xfffffffd,"requested length does not fit in int");
  }
  return -1;
}
