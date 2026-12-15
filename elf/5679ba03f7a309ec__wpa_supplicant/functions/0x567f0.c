// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00054846、FUN_00053c78、strlen、FUN_000252ba、memcpy，使用字符串 "Config methods not supported svc: 0x%x dev: 0…"，并访问全局量 LAB_0005692e，根据条件分支处理。
// 名称：FUN_000567f0
// 地址：0x567f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000567f0(int *param_1,undefined1 param_2,int param_3,char *param_4,undefined1 param_5,
            ushort param_6,char *param_7,int param_8)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  size_t __n;
  size_t __n_00;
  int *__ptr;
  byte *pbVar4;
  void *__dest;
  byte *pbVar5;
  int *__ptr_00;
  int *piVar6;
  int *piVar7;
  int local_30;
  undefined2 local_2c;

  if ((((param_1 != (int *)0x0) && (param_4 != (char *)0x0)) && (*param_4 != '\0')) &&
     (param_8 != 0)) {
    if ((*(ushort *)(*param_1 + 0x878) & param_6) == 0) {
      FUN_00054846(param_1,"Config methods not supported svc: 0x%x dev: 0x%x",param_6);
    }
    else {
      iVar3 = FUN_00053c78(param_1,param_4,&local_30);
      if (iVar3 != 0) {
        if (param_7 == (char *)0x0) {
          __n = 0;
        }
        else {
          __n = strlen(param_7);
        }
        __n_00 = strlen(param_4);
        __ptr = (int *)FUN_000252ba(__n + __n_00 + 0x1e);
        if (__ptr != (int *)0x0) {
          __ptr[2] = param_3;
          __ptr[4] = local_30;
          *(undefined2 *)(__ptr + 5) = local_2c;
          *(undefined1 *)((int)__ptr + 0xe) = param_5;
          uVar1 = *(ushort *)(*param_1 + 0x878);
          *(undefined1 *)((int)__ptr + 0xf) = param_2;
          *(ushort *)(__ptr + 3) = param_6 & uVar1;
          memcpy((char *)((int)__ptr + 0x1a),param_4,__n_00);
          pbVar4 = (byte *)(param_8 + -1);
          pbVar5 = (byte *)((int)__ptr + 0x17);
          while( true ) {
            pbVar4 = pbVar4 + 1;
            if ((*pbVar4 == 0) || (pbVar5 == (byte *)((int)__ptr + 0x19))) break;
            *pbVar5 = *pbVar4;
            *(byte *)((int)__ptr + 0x16) = *(byte *)((int)__ptr + 0x16) | *pbVar4;
            pbVar5 = pbVar5 + 1;
          }
          if ((param_7 != (char *)0x0) && (__n != 0)) {
            __dest = (void *)(__n_00 + 0x1b + (int)__ptr);
            __ptr[1] = (int)__dest;
            memcpy(__dest,param_7,__n);
          }
          piVar6 = (int *)param_1[0x17e];
          piVar2 = piVar6;
          piVar7 = param_1 + 0x17e;
          do {
            __ptr_00 = piVar2;
            if (__ptr_00 == (int *)0x0) {
              *__ptr = (int)piVar6;
              param_1[0x17e] = (int)__ptr;
LAB_0005692e:
              FUN_00054846(param_1,
                           "Added ASP advertisement adv_id=0x%x config_methods=0x%x svc_state=0x%x adv_str=\'%s\' cpt_mask=0x%x"
                           ,param_3,(short)__ptr[3],param_5,param_4,
                           *(undefined1 *)((int)__ptr + 0x16));
              return 0;
            }
            iVar3 = strcmp((char *)((int)__ptr_00 + 0x1a),(char *)((int)__ptr + 0x1a));
            if (__ptr_00[2] == __ptr[2]) {
              if (iVar3 != 0) {
                free(__ptr);
                return 0xffffffff;
              }
              *__ptr = *__ptr_00;
              *piVar7 = (int)__ptr;
              free(__ptr_00);
              goto LAB_0005692e;
            }
            if (iVar3 == 0) {
              *__ptr = *__ptr_00;
              *__ptr_00 = (int)__ptr;
              goto LAB_0005692e;
            }
            piVar2 = (int *)*__ptr_00;
            piVar7 = __ptr_00;
          } while( true );
        }
      }
    }
  }
  return 0xffffffff;
}
