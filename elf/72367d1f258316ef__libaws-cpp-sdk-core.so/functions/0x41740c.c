// 功能：解析 AWS 配置文件路径并加载为 profile collection（类型 1），记录路径解析/加载失败或成功日志，销毁路径字符串后返回集合或空。
// 名称：FUN_0041740c
// 地址：0x41740c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0041740c(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  int local_14;

  local_14 = 0;
  iVar1 = aws_get_config_file_path(param_1,0);
  if (iVar1 == 0) {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x1802), 1 < uVar3)) {
      pcVar6 = *(code **)*piVar2;
      uVar4 = aws_last_error();
      uVar4 = aws_error_str(uVar4);
      (*pcVar6)(piVar2,2,0x1802,
                "Failed to resolve config file path during process credentials provider initialization: %s"
                ,uVar4);
    }
  }
  else {
    local_14 = aws_profile_collection_new_from_file(param_1,iVar1,1);
    if (local_14 == 0) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x1802), 1 < uVar3))
      {
        pcVar6 = *(code **)*piVar2;
        uVar4 = FUN_00417160(iVar1);
        uVar5 = aws_last_error();
        uVar5 = aws_error_str(uVar5);
        (*pcVar6)(piVar2,2,0x1802,"Failed to build config profile collection from file at (%s) : %s"
                  ,uVar4,uVar5);
      }
    }
    else {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x1802), 4 < uVar3))
      {
        pcVar6 = *(code **)*piVar2;
        uVar4 = FUN_00417160(iVar1);
        (*pcVar6)(piVar2,5,0x1802,"Successfully built config profile collection from file at (%s)",
                  uVar4);
      }
    }
  }
  aws_string_destroy(iVar1);
  return local_14;
}
