// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055e00、FUN_000465d0、FUN_000465f4、curl_strequal，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00056238
// 地址：0x56238
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool FUN_00056238(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (((((((*(char *)(param_1 + 0x10) == *(char *)(param_2 + 0x10)) &&
          (param_1[0xf] == param_2[0xf])) && (*(char *)(param_1 + 0xe) == *(char *)(param_2 + 0xe)))
        && ((((*(byte *)((int)param_1 + 0x41) ^ *(byte *)((int)param_2 + 0x41)) & 7) == 0 &&
            (iVar1 = FUN_00055e00(param_1[8],param_2[8],*(byte *)((int)param_2 + 0x41),0,param_4),
            iVar1 != 0)))) &&
       ((iVar1 = FUN_00055e00(param_1[9],param_2[9]), iVar1 != 0 &&
        ((iVar1 = FUN_00055e00(param_1[10],param_2[10]), iVar1 != 0 &&
         (iVar1 = FUN_000465d0(*param_1,*param_2), iVar1 != 0)))))) &&
      (iVar1 = FUN_000465d0(param_1[1],param_2[1]), iVar1 != 0)) &&
     ((((iVar1 = FUN_000465d0(param_1[2],param_2[2]), iVar1 != 0 &&
        (iVar1 = FUN_000465d0(param_1[3],param_2[3]), iVar1 != 0)) &&
       (iVar1 = FUN_000465f4(param_1[0xb],param_2[0xb]), iVar1 == 0)) &&
      (((iVar1 = FUN_000465f4(param_1[0xc],param_2[0xc]), iVar1 == 0 &&
        (iVar1 = curl_strequal(param_1[4],param_2[4]), iVar1 != 0)) &&
       ((iVar1 = curl_strequal(param_1[5],param_2[5]), iVar1 != 0 &&
        ((iVar1 = curl_strequal(param_1[0xd],param_2[0xd]), iVar1 != 0 &&
         (iVar1 = curl_strequal(param_1[7],param_2[7]), iVar1 != 0)))))))))) {
    iVar1 = curl_strequal(param_1[6],param_2[6]);
    return iVar1 != 0;
  }
  return false;
}
