// 功能：生成当前尚不存在的唯一文件名：从编号 0 起递增，直到 FileOrDirectoryExists 返回假。
// 名称：GenerateUniqueFileName
// 地址：0xa3c54
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FilePath::GenerateUniqueFileName(testing::internal::FilePath const&,
   testing::internal::FilePath const&, char const*) */

FilePath *
testing::internal::FilePath::GenerateUniqueFileName
          (FilePath *param_1,FilePath *param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  FilePath aFStack_24 [24];
  char *local_c;

  FilePath(param_1);
  local_c = (char *)0x0;
  do {
    pcVar1 = local_c;
    local_c = local_c + 1;
    MakeFileName(aFStack_24,param_2,(int)param_3,pcVar1);
    Set(param_1,aFStack_24);
    ~FilePath(aFStack_24);
    iVar2 = FileOrDirectoryExists();
  } while (iVar2 != 0);
  return param_1;
}
