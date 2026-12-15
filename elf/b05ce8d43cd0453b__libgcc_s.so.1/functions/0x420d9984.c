// 功能：实现 __gcc_personality_v0：处理相关业务逻辑；调用 FUN_420d994c、_Unwind_GetLanguageSpecificData、FUN_420d98ec、FUN_420d9968、FUN_420d98cc，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：__gcc_personality_v0
// 地址：0x420d9984
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gcc_personality_v0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_48;
  int local_44;
  int local_40;
  undefined1 auStack_3c [4];
  int local_38;
  int local_34;
  uint local_28;
  undefined1 local_23;

  if ((param_1 & 3) == 1) {
    FUN_420d994c(param_3,0xc,param_2);
    iVar1 = _Unwind_GetLanguageSpecificData(param_3);
    if (iVar1 != 0) {
      uVar2 = FUN_420d98ec(param_3,iVar1,&local_38);
      uVar3 = FUN_420d9968(param_3);
      uVar3 = (uVar3 & 0xfffffffe) - 1;
      if (uVar2 < local_28) {
        while( true ) {
          uVar4 = FUN_420d98cc(0,local_23,uVar2,&local_48);
          uVar4 = FUN_420d98cc(0,local_23,uVar4,&local_44);
          uVar4 = FUN_420d98cc(0,local_23,uVar4,&local_40);
          uVar2 = FUN_420d97a4(uVar4,auStack_3c);
          if (uVar3 < (uint)(local_38 + local_48)) break;
          if (uVar3 < (uint)(local_38 + local_48 + local_44)) {
            if ((local_40 != 0) && (local_40 + local_34 != 0)) {
              FUN_420d994c(param_3,0,param_2);
              FUN_420d994c(param_3,1,0);
              uVar2 = FUN_420d9968(param_3);
              FUN_420d994c(param_3,0xf,uVar2 & 1 | local_40 + local_34);
              return 7;
            }
            break;
          }
          if (local_28 <= uVar2) break;
        }
      }
    }
  }
  iVar1 = __gnu_unwind_frame(param_2,param_3);
  if (iVar1 == 0) {
    return 8;
  }
  return 9;
}
